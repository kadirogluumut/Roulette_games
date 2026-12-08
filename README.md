# 🎯 Arduino LED Russian Roulette (8-Chamber Edition)

A hardware-based **8-Chamber Russian Roulette** party game built with **Arduino**. Spin the LED cylinder, pull the trigger with a single button, listen to the suspenseful countdown beeps, and see if you survive the chamber!

---

## ✨ Features

* **8-Chamber Cylinder Display:** Uses 8 LEDs (`D2`–`D9`) to represent the revolver cylinder spinning and advancing step by step.
* **Realistic Cylinder Spin Physics:** Spins rapidly with ticking buzzer sounds (`900 Hz`) and gradually decelerates (`+6 ms` per step) before landing on a random starting chamber.
* **Suspenseful Trigger Sequence:** Plays 3 slow tension beeps (`400 Hz`) before revealing whether the chamber is empty (`2000 Hz` dry-fire click) or loaded.
* **Dramatic "BANG!" Alert:** Hitting the loaded chamber lights up the dedicated red **BANG LED** (`D12`), sounds a low-frequency blast (`150 Hz`), flashes all 8 chamber LEDs 8 times, and automatically reloads for the next round.
* **Tactile Audio & Software Debouncing:** Every button press triggers an instant `2500 Hz` click sound with `30 ms` debounce protection.
* **True Hybrid Randomness:** Combines floating analog noise (`analogRead(A0)`) with human reaction timing (`micros()`) on every button press so outcomes are completely unpredictable.

---

## 🛠️ Hardware & Components

* **1x** Arduino Uno or Arduino Nano
* **8x** Standard LEDs (e.g., Green, Yellow, or Blue for Chambers 1–8)
* **1x** Red LED (for the `BANG` indicator)
* **9x** 220Ω Resistors (one for each LED)
* **1x** Push Button
* **1x** Piezo Buzzer
* **1x** Breadboard & Jumper Wires

---

## 🔌 Wiring & Pinout

| Component | Arduino Pin | Connection Details |
| :--- | :--- | :--- |
| **Chamber LEDs 1 – 8** | `D2` – `D9` | Anode (`+`) to pin via **220Ω resistor**, Cathode (`-`) to `GND` |
| **Push Button** | `D10` | Connect between `D10` and `GND` (uses internal `INPUT_PULLUP`) |
| **Piezo Buzzer** | `D11` | Positive (`+`) to `D11`, Negative (`-`) to `GND` |
| **BANG LED (Red)** | `D12` | Anode (`+`) to `D12` via **220Ω resistor**, Cathode (`-`) to `GND` |
| **Random Seed** | `A0` | Leave unconnected (floating) for entropy generation |

---

## 🚀 Getting Started

1. **Clone the repository:**
   ```bash
   git clone https://github.com[your-username]/[repo-name].git
   ```

2. **Open the sketch:**
   * Launch **Arduino IDE**.
   * Open `led_russian_roulette.ino`.

3. **Upload to your board:**
   * Select **Arduino Uno** or **Arduino Nano** and your COM port under `Tools`.
   * Click **Upload**.

---

## 🎮 How to Play

1. **Standby Mode:** When powered on, the red **BANG LED** lights up to show the system is ready.
2. **Start & Spin:** Press the button once. The cylinder will spin across the 8 LEDs, slow down, stop on a random chamber, and secretly load the bullet into one of the 8 chambers.
3. **Pull the Trigger:** Pass the device to the first player and press the button.
4. **Hold Your Breath:** After 3 slow suspense beeps:
   * **Safe (`Click`):** A high-pitched click plays, and the cylinder advances to the next chamber. Pass to the next player!
   * **Hit (`BANG!`):** The red LED turns on, a deep alarm sounds, all LEDs flash rapidly, and the cylinder automatically spins and reloads for a fresh game.

---

## 📂 Project Structure

```text
├── led_russian_roulette.ino   # Main Arduino sketch
├── LICENSE                    # MIT License
└── README.md                  # Project documentation
```

---

## 📄 License

Distributed under the MIT License. See `LICENSE` for more information.
# 🎯 Arduino LED Russian Roulette (8-Chamber Edition)

A hardware-based **8-Chamber Russian Roulette** party game built with **Arduino**. Spin the LED cylinder, pull the trigger with a single button, listen to the suspenseful countdown beeps, and see if you survive the chamber!

---

## ✨ Features

* **8-Chamber Cylinder Display:** Uses 8 LEDs (`D2`–`D9`) to represent the revolver cylinder spinning and advancing step by step.
* **Realistic Cylinder Spin Physics:** Spins rapidly with ticking buzzer sounds (`900 Hz`) and gradually decelerates (`+6 ms` per step) before landing on a random starting chamber.
* **Suspenseful Trigger Sequence:** Plays 3 slow tension beeps (`400 Hz`) before revealing whether the chamber is empty (`2000 Hz` dry-fire click) or loaded.
* **Dramatic "BANG!" Alert:** Hitting the loaded chamber lights up the dedicated red **BANG LED** (`D12`), sounds a low-frequency blast (`150 Hz`), flashes all 8 chamber LEDs 8 times, and automatically reloads for the next round.
* **Tactile Audio & Software Debouncing:** Every button press triggers an instant `2500 Hz` click sound with `30 ms` debounce protection.
* **True Hybrid Randomness:** Combines floating analog noise (`analogRead(A0)`) with human reaction timing (`micros()`) on every button press so outcomes are completely unpredictable.

---

## 🛠️ Hardware & Components

* **1x** Arduino Uno or Arduino Nano
* **8x** Standard LEDs (e.g., Green, Yellow, or Blue for Chambers 1–8)
* **1x** Red LED (for the `BANG` indicator)
* **9x** 220Ω Resistors (one for each LED)
* **1x** Push Button
* **1x** Piezo Buzzer
* **1x** Breadboard & Jumper Wires

---

## 🔌 Wiring & Pinout

| Component | Arduino Pin | Connection Details |
| :--- | :--- | :--- |
| **Chamber LEDs 1 – 8** | `D2` – `D9` | Anode (`+`) to pin via **220Ω resistor**, Cathode (`-`) to `GND` |
| **Push Button** | `D10` | Connect between `D10` and `GND` (uses internal `INPUT_PULLUP`) |
| **Piezo Buzzer** | `D11` | Positive (`+`) to `D11`, Negative (`-`) to `GND` |
| **BANG LED (Red)** | `D12` | Anode (`+`) to `D12` via **220Ω resistor**, Cathode (`-`) to `GND` |
| **Random Seed** | `A0` | Leave unconnected (floating) for entropy generation |

---

## 🚀 Getting Started

1. **Clone the repository:**
   ```bash
   git clone https://github.com[your-username]/[repo-name].git
   ```

2. **Open the sketch:**
   * Launch **Arduino IDE**.
   * Open `led_russian_roulette.ino`.

3. **Upload to your board:**
   * Select **Arduino Uno** or **Arduino Nano** and your COM port under `Tools`.
   * Click **Upload**.

---

## 🎮 How to Play

1. **Standby Mode:** When powered on, the red **BANG LED** lights up to show the system is ready.
2. **Start & Spin:** Press the button once. The cylinder will spin across the 8 LEDs, slow down, stop on a random chamber, and secretly load the bullet into one of the 8 chambers.
3. **Pull the Trigger:** Pass the device to the first player and press the button.
4. **Hold Your Breath:** After 3 slow suspense beeps:
   * **Safe (`Click`):** A high-pitched click plays, and the cylinder advances to the next chamber. Pass to the next player!
   * **Hit (`BANG!`):** The red LED turns on, a deep alarm sounds, all LEDs flash rapidly, and the cylinder automatically spins and reloads for a fresh game.

---

## 📂 Project Structure

```text
├── led_russian_roulette.ino   # Main Arduino sketch
├── LICENSE                    # MIT License
└── README.md                  # Project documentation
```

---

## 📄 License

Distributed under the MIT License. See `LICENSE` for more information.
