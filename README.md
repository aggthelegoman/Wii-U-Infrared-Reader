# Wii-U-Infrared-Reader
This is a simple Arduino program to read the infrared signals from a Wii U gamepad in TV remote mode and print the button presses to the serial monitor. The Wii U Gamepad might also support other Infrared remote protocols and it may vary for different regions.

## Required Hardware
- Arduino Compatible Microcontroller (I used ESP32)
- Infrared receiver
- Wii U gamepad

## Mapping

| Wii U Gamepad Button | IR Signal |
| -------------------- | --------- |
| up                   | 96        |
| down                 | 97        |
| left                 | 101       |
| right                | 98        |
| triggers/shoulders   | none      |
| a                    | 104       |
| b                    | 88        |
| x                    | 18        |
| y                    | 16        |
| start/vol up         | 7         |
| select/vol down      | 11        |
| guide                | 79        |
| power                | 2         |
| 1                    | 4         |
| 2                    | 5         |
| 3                    | 6         |
| 4                    | 8         |
| 5                    | 9         |
| 6                    | 10        |
| 7                    | 12        |
| 8                    | 13        |
| 9                    | 14        |
| 0                    | 17        |
| .                    | 35        |
| ent                  | 104       |
| input                | 1         |
| ch up/x              | 18        |
| ch dn/y              | 16        |
| vol up/start         | 7         |
| vol dn/select        | 11        |
