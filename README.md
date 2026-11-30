# 🎹 Arduino Chromatic Piano

A chromatic piano built on an **Arduino Uno**: push buttons play a 13-note chromatic scale, an octave switch shifts the pitch, and a potentiometer on the audio output controls the volume while limiting the current drawn from the Arduino pin.

Built by the **Novatech** team for the Arduino competition of the **Inelectronics Student Club (ISC)**, Institute of Electrical and Electronics Engineering (IGEE, ex-INELEC), University of Boumerdès, where it won **1st place**.

[![Demo video](docs/images/prototype.jpg)](media/demo.mp4)

▶️ **[Watch the demo (30 s)](media/demo.mp4)** · 📄 **[Full project report (PDF)](docs/project_report.pdf)**

---

## Features

- **13 chromatic notes** from 9 digital input pins (8 keys + 1 sharp/minor modifier)
- **Octave control** (×1 / ×2 frequency)
- **Volume control and current limiting** with a potentiometer in series with the speaker, protecting the Arduino I/O pin
- Note names printed on the **Serial Monitor** (9600 baud)
- First simulated and validated on **Tinkercad**, then built on a breadboard

## Hardware

| Component | Qty |
|---|---|
| Arduino Uno R3 | 1 |
| Push buttons | 13 |
| 8 Ω speaker | 1 |
| 10 kΩ potentiometer | 1 |
| 10 kΩ resistors | 14 |
| Breadboard | 2 |
| Toggle switch | 1 |
| Rectifier diodes | 10 |

## Pin configuration

| Pin | Role |
|---|---|
| 2 to 9 | Piano keys (C, D, E, F, G, A, B, C') |
| 10 | Minor / sharp modifier (hold while pressing a key) |
| 11 | Octave down (declared, not used yet) |
| 12 | Octave up (HIGH = ×2 frequency) |
| 13 | Audio output (speaker through the 10 kΩ potentiometer) |

## Notes and frequencies

| Key (pin) | Normal | Frequency | With pin 10 held | Frequency |
|---|---|---|---|---|
| 2 | C | 262 Hz | C# | 277 Hz |
| 3 | D | 294 Hz | D# | 311 Hz |
| 4 | E | 330 Hz | – | – |
| 5 | F | 349 Hz | F# | 370 Hz |
| 6 | G | 392 Hz | G# | 415 Hz |
| 7 | A | 440 Hz | A# | 466 Hz |
| 8 | B | 494 Hz | – | – |
| 9 | C' | 523 Hz | – | – |

With the octave switch on (pin 12), every frequency is doubled.

## Circuit

The speaker is connected in series with the 10 kΩ potentiometer: it sets the volume and limits the current flowing to ground, which protects the Arduino pin.

![Circuit diagram](docs/images/circuit_fritzing.jpg)

## How to run it

1. Wire the circuit as shown above.
2. Open `src/chromatic_piano/chromatic_piano.ino` in the [Arduino IDE](https://www.arduino.cc/en/software).
3. Select **Arduino Uno** and the right port, then click **Upload**.
4. Press the keys. Open the Serial Monitor at 9600 baud to see the note names.

## Repository structure

```
arduino-chromatic-piano/
├── src/chromatic_piano/chromatic_piano.ino   # Arduino sketch
├── docs/
│   ├── project_report.pdf                    # Full project report
│   └── images/                               # Circuit diagram, prototype photo
├── media/demo.mp4                            # Demo video
├── LICENSE
└── README.md
```

## Limitations

- Sound level is limited by the current an Arduino pin can supply.
- Mechanical push buttons are less comfortable to play than touch keys.
- Notes are not labelled, so it is not beginner friendly.
- The octave-down pin (11) is declared but not read in the code.

## Future improvements

- [ ] Audio amplifier module for louder, clearer sound
- [ ] Capacitive touch sensors instead of mechanical buttons
- [ ] LCD / OLED display showing the note name and octave
- [ ] Recording and playback
- [ ] Permanent PCB design instead of a breadboard
- [ ] Refactor the code (frequency table instead of repeated `case` blocks)

## Team (Novatech)

- Obot Caesar
- **Benamara Yacine Samy Ibrahim**
- Deriche Mohamed Amine
- Boudjeli Amine

Project developed within the **Inelectronics Student Club**, IGEE (ex-INELEC), University of Boumerdès.

## License

Released under the [MIT License](LICENSE).
