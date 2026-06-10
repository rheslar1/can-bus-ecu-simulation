# CAN Bus ECU Simulation

Automotive or industrial CAN network simulator with communicating nodes, arbitration IDs, filters, periodic frames, diagnostics, and bus error handling.

## Portfolio Purpose

This repository is an Embedded Systems project scaffold for the Rheslar portfolio. It is designed to become a hardware-backed project with build output, validation logs, and reviewable implementation evidence.

## Stack

- CAN
- SocketCAN
- STM32
- DBC
- Filters
- Fault injection

## Quick Start

```bash
cmake -S . -B build
cmake --build build
./build/can_bus_ecu_simulation
python -m unittest discover -s tests
```

## Implementation Slices

- Native starter executable that exposes the project identity, stack, and validation target.
- Architecture document with control boundaries, data flow, safety assumptions, and evidence plan.
- Unit smoke test that keeps source, docs, and CI files present as the repo grows.
- GitHub Actions workflow for configure, build, executable smoke run, and repository validation.

## Evidence Target

Fieldbus fundamentals, real-time message design, diagnostic thinking, and resilient network behavior.

## Remote

Intended public repository: https://github.com/rheslar1/can-bus-ecu-simulation
