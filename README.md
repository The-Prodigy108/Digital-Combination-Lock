# Digital Combination Lock (NodeMCU ESP8266)

A simple digital combination lock built on a **NodeMCU ESP8266 (ESP-12E)**.
The password is **101** (binary). A correct entry lights the **green LED**
(lock open); anything else keeps the **red LED** on (locked).

Boolean condition for the password `A B C = 1 0 1`:

```
Y = A . B' . C
```

The logic runs in software on the microcontroller (`&&` = AND, `==` / `!=` for
inverted bits). No separate logic-gate ICs (7408/7404) are used.

## Repository layout

```
src/lock_serial/     Main project: type the password in the Serial Monitor
src/lock_switches/   Optional upgrade: 3 ON/OFF switches (INPUT_PULLUP)
src/led_test/        LED wiring test sketch
docs/                Wiring notes and the project report (PDF)
```

## Hardware

- NodeMCU ESP8266 ESP-12E + USB cable
- 1 green LED, 1 red LED
- 2 x 220 ohm resistors (red-red-brown-gold)
- Breadboard and jumper wires

## Wiring

| Component | Connection |
| --------- | ---------- |
| Green LED (+) | D6 via 220 ohm, (-) to GND |
| Red LED (+)   | D7 via 220 ohm, (-) to GND |

See [docs/wiring.md](docs/wiring.md) for the switch version.

## Setup and upload

1. Arduino IDE: Boards Manager, install **esp8266 by ESP8266 Community**.
2. Tools > Board > esp8266 > **NodeMCU 1.0 (ESP-12E Module)**.
3. Upload Speed 115200, CPU 80 MHz, Flash 4MB, select the COM port.
4. Open `src/lock_serial/lock_serial.ino` and click Upload.
5. Open Serial Monitor: **9600 baud**, line ending **Newline**.
6. Type `101` and press Send.

## Expected behaviour

| Input | Result |
| ----- | ------ |
| `101` | "ACCESS GRANTED!" - green ON for 5 s, then locks again |
| anything else (e.g. `111`, `000`, `100`) | "ACCESS DENIED!" - red stays ON |

## Troubleshooting

- **Write timeout on upload:** reconnect the USB cable, try another port or a
  data-capable cable, close the Serial Monitor, keep upload speed at 115200,
  and hold the FLASH button while it says "Connecting..." if your board has one.
- **Nothing happens when typing:** check baud = 9600 and line ending = Newline.
- **LEDs not behaving:** upload `src/led_test/led_test.ino` to test each LED.

## Report

Full project report: [docs/Digital_Combination_Lock_Report.pdf](docs/Digital_Combination_Lock_Report.pdf)

## License

MIT - see [LICENSE](LICENSE).
