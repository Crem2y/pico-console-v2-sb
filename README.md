# Pico Console V2 Southbridge

![Front view](doc/front.jpg)

[![Version](https://img.shields.io/github/v/release/Crem2y/pico-console-v2-sb?label=version&logo=github&color=blue)](https://github.com/Crem2y/pico-console-v2-sb/releases/latest)
[![Build test](https://github.com/Crem2y/pico-console-v2-sb/actions/workflows/build_test.yml/badge.svg)](https://github.com/Crem2y/pico-console-v2-sb/actions/workflows/build_test.yml)

The Southbridge firmware for [Pico Console V2](https://github.com/Crem2y/pico-console-v2), a custom-built handheld console platform based on a multi-MCU architecture.

Running on a dedicated RP2350B microcontroller, the southbridge handles input, audio processing, sensors, haptic feedback, and other peripherals, offloading these tasks from the main processor.

The main processor accesses these functionalities through a custom inter-MCU bridge protocol, allowing application firmware to operate independently of the underlying peripheral implementations.

This firmware is maintained and versioned independently of the main and application firmware.

## Features

- Input:
    - 16 buttons (Nintendo-style ABXY layout)
    - 2 joysticks

- Audio:
    - Software mixing pipeline (64-channel)

- Other:
    - Temperature monitoring
    - Battery monitoring and charging control
    - IR communication (RAW, NEC)
    - 6-axis IMU
    - Dual LRA vibration control

## Bridge Protocol

The main processor and southbridge communicate over UART using a lightweight custom protocol.

The bridge uses a small transport abstraction consisting of `readable`, `read`, `writable`, and `write` callbacks, keeping the protocol implementation independent of the underlying communication peripheral. The same bridge implementation is reused for the optional wireless module with a separate transport instance.

The underlying communication library is maintained separately as [Bridge Protocol](https://github.com/Crem2y/bridge-protocol).

## Requirements
### Hardware
- [pico-console-v2-pcb](https://github.com/Crem2y/pico-console-v2-pcb) - `v2.0.0` or later

## How to build & upload firmware

1. Install CMake (at least version 3.13), Python 3, and a GCC cross compiler
```bash
sudo apt install cmake python3 build-essential gcc-arm-none-eabi libnewlib-arm-none-eabi libstdc++-arm-none-eabi-newlib
```
2. Clone this repository with submodules:
```bash
git clone --recurse-submodules https://github.com/Crem2y/pico-console-v2-sb.git
```
3. Launch the build script:
```bash
./pico_build.sh
```
4. Press the reset button twice to enter bootloader mode.

5. Upload the generated `.uf2` file to your board.
    - if you already installed [picotool](https://github.com/raspberrypi/picotool), use this.
```bash
./pico_upload.sh
```

6. (Optional) Launch the clean script to remove build artifacts:
```bash
./pico_clean.sh
```

---

## License
- This project is licensed under the MIT License.  
- See [LICENSE](./LICENSE) for details.

### Third-party components
- Thank you to the many open-source contributors.
- See the `third_party_licenses/` directory for full details.
