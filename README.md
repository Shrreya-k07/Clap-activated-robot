# Clap Activated Robot

An **Arduino Nano** sound-controlled robot that detects clap patterns using a digital sound sensor and drives two DC motors via an **L298N** motor driver.

## Hardware & Pinout

| Component | Arduino Pin | Notes |
| --- | --- | --- |
| Sound Sensor | `D2` (`SOUND_SENSOR`) | Active `LOW` on clap detection |
| Left Motor `IN1` / `IN2` | `D5`, `D6` | Direction control |
| Left Motor `ENA` | `D3` | PWM speed control |
| Right Motor `IN3` / `IN4` | `D9`, `D10` | Direction control |
| Right Motor `ENB` | `D11` | PWM speed control |

## Clap Command Mapping

Claps are counted within a `1000 ms` (`clapWindow`) window (with a `200 ms` debounce):

| Clap Count | Action |
| --- | --- |
| 1 clap | Move Forward |
| 2 claps | Turn Left |
| 3 claps | Turn Right |
| 4 claps | Stop |

## Files

- `clap_activated_robo.ino` — Arduino firmware.
- Project photos (`.jpeg`) and demo video (`.mp4`).

## Getting Started

1. Open `clap_activated_robo.ino` in the **Arduino IDE**.
2. Select **Arduino Nano** and the corresponding COM port.
3. Upload the sketch and test clap commands in a quiet environment.
