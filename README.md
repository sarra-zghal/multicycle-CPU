# Multicycle RISC‑V CPU (Verilog/SystemVerilog)

A small **multi-cycle RV32I(+A, Zicsr)** RISC‑V CPU with a simple **memory‑mapped I/O** “board” (LED array, 7‑segment display, buttons / joystick / DIP switches) and a **Verilator-based simulation** harness.

The repo includes a sample `program.s` that implements a simple “win/lose” reaction game (you win if you press a button before the timer expires), but you can run **any** RV32 assembly you want as long as it links to the provided memory map.

## What it does

- **CPU core**: Multi-cycle RV32 core with a controller FSM (`verilog/controller.v`), register file, ALU, PC, instruction register, and basic CSR/interrupt support.
- **RAM**: A simple word-addressed memory (`verilog/mem.sv`) initialized from a raw binary image.
- **MMIO peripherals** (decoded in `verilog/decoder.v`):
  - **LED array** at `0x5000_0000`
  - **7‑segment display** at `0x6000_0000`
  - **Buttons / joystick / switches** at `0x7000_0000` (also provides an **IRQ** line)
- **Top-level “board” wrapper**: `verilog/gecko.v` (module name `tb`) wires CPU + RAM + MMIO together.

## Repo layout

- `README.md`: this file
- `verilog/`
  - `gecko.v`: top-level wrapper (`tb`) used by the simulator
  - `cpu.sv`: CPU top module
  - `mem.sv`: RAM + DPI hooks for initialization / debug
  - `decoder.v`: MMIO address decode
  - `leds.v`, `seven_seg_lcd.v`, `buttons.v`: peripherals
  - `program.s`: sample RISC‑V program
  - `mmio.ld`: linker script (places code at `0x8000_0000`)
  - `Makefile`: builds the program and the Verilator simulation
  - `src/`: C++ Verilator harness + debug adapter plumbing

## Memory map (MMIO)

Address decode ranges (see `verilog/decoder.v`):

- **LED controller**: `0x5000_0000` – `0x5000_0FFF`
- **7‑segment**: `0x6000_0000` – `0x6000_0FFF`
- **Buttons/switches**: `0x7000_0000` – `0x7000_0FFF`
- **RAM**: `0x8000_0000` – `0x9FFF_FFFF`

Buttons module registers (see `verilog/buttons.v`):

- `0x7000_0000` **VAL** (read): `{ 8'b0, switches[7:0], 6'b0, push[9:0] }`
- `0x7000_0004` **SRC** (read): pending sources; (write `0`) clears all sources
- `0x7000_0008` **PTM** (write): per-button trigger mode (20 bits, 2 bits each)
- `0x7000_000C` **STM** (write): per-switch trigger mode (16 bits, 2 bits each)

## How to run (simulation)

### Prerequisites

- **Verilator** installed and on your PATH
- A **RISC‑V GCC toolchain** that can build RV32 code
  - The Makefile defaults to the prefix:
    - `RVTOOLPREFIX=/opt/riscv/bin/riscv64-unknown-linux-gnu-`
  - If your toolchain lives somewhere else, edit `verilog/Makefile` or override on the command line.

### Build the sample program + simulator

From the repo root:

```bash
cd verilog
make clean
make build_program
```

This will:

- Assemble/link **all** `*.s` in `verilog/` into `verilog/out/program` (ELF)
- Produce a raw binary image `verilog/out/program.bin`
- Build the Verilator simulation executable and symlink it as `verilog/Vtb`

### Run it

This project’s simulator is built around a small **debug adapter / simulation harness** (C++). The harness loads:

- `verilog/out/program.bin` into RAM (via `mem_init()` in `verilog/mem.sv`)
- debug symbols from `verilog/out/program` (ELF), for PC→source mapping

If you’re running it via your course tooling / UI: **run `verilog/gecko.v`** as the top module and point it at **`verilog/program.s`** (or any other `.s`) as the program.

If you’re running it purely from the command line: build with `make build_program` and then run the produced `verilog/Vtb` using the workflow your environment provides (some setups launch it through a DAP-compatible front-end).

## Writing your own RISC‑V program

1. Edit `verilog/program.s` (or add another `*.s` file in `verilog/`).
2. Use the provided linker script `verilog/mmio.ld` (entry `_start`, `.text.init` at `0x8000_0000`).
3. Rebuild:

```bash
cd verilog
make build_program
```

### Example: driving LEDs

- LEDs are controlled by writing to `0x5000_0000`.
- The sample `program.s` writes values like `0xFFFF01FF` / `0xFFFF02FF` to light patterns (the LED module decodes row/col/mask bits from the word you write).

## About the included `program.s` (reaction game)

The current `verilog/program.s`:

- sets up a stack pointer
- configures a button interrupt (writes to PTM/STM registers and enables MIE/MSTATUS)
- waits in a loop (“timer”)
- if the interrupt fired in time, it marks a win in memory and lights **green** LEDs; otherwise it lights **red** LEDs
- ends with `ebreak`

## Troubleshooting

- **Toolchain not found**: update `RVTOOLPREFIX` in `verilog/Makefile` to match your install (e.g. `riscv32-unknown-elf-`).
- **macOS build issues**: the Makefile’s macOS section adds `-I/usr/local/include` and `-L/usr/local/lib`. If you’re on Apple Silicon with Homebrew in `/opt/homebrew`, adjust those paths.
- **Program doesn’t run / weird behavior**: confirm your code is linked at `0x8000_0000` and you are only using MMIO addresses in the ranges above.

## License

See `LICENSE`.
