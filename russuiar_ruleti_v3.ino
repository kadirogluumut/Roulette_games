/*
  LED Russian Roulette v3 (Arduino Uno / Nano) - 8 Chambers

  What's New:
    - Generates a tactile "click" sound from the buzzer on every button press

  Wiring:
    Chamber LEDs 1-8   -> D2, D3, D4, D5, D6, D7, D8, D9 (each with a 220 ohm resistor)
    Button             -> D10 and GND (uses internal pull-up)
    Buzzer (+)         -> D11
    BANG LED (Red)     -> D12 (with a 220 ohm resistor)
*/

#define LED_COUNT 8
const int chamberPins[LED_COUNT] = {2, 3, 4, 5, 6, 7, 8, 9};

#define BTN_PIN  10
#define BUZZER   11
#define BANG_LED 12

int bullet = 0;    // chamber holding the bullet (0-7)
int current = 0;   // currently active chamber

void allChambers(bool on) {
  for (int i = 0; i < LED_COUNT; i++) {
    digitalWrite(chamberPins[i], on ? HIGH : LOW);
  }
}

void showChamber(int c) {
  allChambers(false);
  digitalWrite(chamberPins[c], HIGH);
}

// Waits for a button press, plays a click sound on press,
// and refreshes the random seed using press timing.
void waitForPress() {
  while (digitalRead(BTN_PIN) == HIGH) {
    delay(2);
  }

  tone(BUZZER, 2500, 25);   // button click feedback

  randomSeed(micros() ^ analogRead(A0) ^ random(30000));
  delay(30);
  while (digitalRead(BTN_PIN) == LOW) {
    delay(2);
  }
  delay(30);
}

// Spins the cylinder, stops on a random chamber, and loads the bullet randomly
void spinAndReload() {
  int pos = random(LED_COUNT);        // random starting position
  int steps = random(24, 48);         // random spin duration/steps
  int d = 35;

  for (int i = 0; i < steps; i++) {
    pos = (pos + 1) % LED_COUNT;
    showChamber(pos);
    tone(BUZZER, 900, 10);
    delay(d);
    d += 6;                           // gradually decelerates
  }

  current = pos;                      // cylinder starts from where it stopped
  bullet = random(LED_COUNT);         // bullet placed in a random chamber
  showChamber(current);
}

void bang() {
  digitalWrite(BANG_LED, HIGH);
  tone(BUZZER, 150, 600);
  for (int i = 0; i < 8; i++) {
    allChambers(true);
    delay(80);
    allChambers(false);
    delay(80);
  }
  delay(600);
  digitalWrite(BANG_LED, LOW);
}

void pullTrigger() {
  showChamber(current);

  // Suspense: 3 slow beeps
  for (int i = 0; i < 3; i++) {
    tone(BUZZER, 400, 80);
    delay(350);
  }

  if (current == bullet) {
    bang();
    spinAndReload();
  } else {
    tone(BUZZER, 2000, 30);   // empty chamber: "click"
    delay(400);
    current = (current + 1) % LED_COUNT;
    showChamber(current);
  }
}

void setup() {
  for (int i = 0; i < LED_COUNT; i++) {
    pinMode(chamberPins[i], OUTPUT);
  }
  pinMode(BANG_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(BTN_PIN, INPUT_PULLUP);

  randomSeed(analogRead(A0));

  // Startup standby mode: red LED stays on until the first press
  allChambers(false);
  digitalWrite(BANG_LED, HIGH);
  waitForPress();
  digitalWrite(BANG_LED, LOW);
  spinAndReload();
}

void loop() {
  waitForPress();
  pullTrigger();
}
/*
  LED Russian Roulette v3 (Arduino Uno / Nano) - 8 Chambers

  What's New:
    - Generates a tactile "click" sound from the buzzer on every button press

  Wiring:
    Chamber LEDs 1-8   -> D2, D3, D4, D5, D6, D7, D8, D9 (each with a 220 ohm resistor)
    Button             -> D10 and GND (uses internal pull-up)
    Buzzer (+)         -> D11
    BANG LED (Red)     -> D12 (with a 220 ohm resistor)
*/

#define LED_COUNT 8
const int chamberPins[LED_COUNT] = {2, 3, 4, 5, 6, 7, 8, 9};

#define BTN_PIN  10
#define BUZZER   11
#define BANG_LED 12

int bullet = 0;    // chamber holding the bullet (0-7)
int current = 0;   // currently active chamber

void allChambers(bool on) {
  for (int i = 0; i < LED_COUNT; i++) {
    digitalWrite(chamberPins[i], on ? HIGH : LOW);
  }
}

void showChamber(int c) {
  allChambers(false);
  digitalWrite(chamberPins[c], HIGH);
}

// Waits for a button press, plays a click sound on press,
// and refreshes the random seed using press timing.
void waitForPress() {
  while (digitalRead(BTN_PIN) == HIGH) {
    delay(2);
  }

  tone(BUZZER, 2500, 25);   // button click feedback

  randomSeed(micros() ^ analogRead(A0) ^ random(30000));
  delay(30);
  while (digitalRead(BTN_PIN) == LOW) {
    delay(2);
  }
  delay(30);
}

// Spins the cylinder, stops on a random chamber, and loads the bullet randomly
void spinAndReload() {
  int pos = random(LED_COUNT);        // random starting position
  int steps = random(24, 48);         // random spin duration/steps
  int d = 35;

  for (int i = 0; i < steps; i++) {
    pos = (pos + 1) % LED_COUNT;
    showChamber(pos);
    tone(BUZZER, 900, 10);
    delay(d);
    d += 6;                           // gradually decelerates
  }

  current = pos;                      // cylinder starts from where it stopped
  bullet = random(LED_COUNT);         // bullet placed in a random chamber
  showChamber(current);
}

void bang() {
  digitalWrite(BANG_LED, HIGH);
  tone(BUZZER, 150, 600);
  for (int i = 0; i < 8; i++) {
    allChambers(true);
    delay(80);
    allChambers(false);
    delay(80);
  }
  delay(600);
  digitalWrite(BANG_LED, LOW);
}

void pullTrigger() {
  showChamber(current);

  // Suspense: 3 slow beeps
  for (int i = 0; i < 3; i++) {
    tone(BUZZER, 400, 80);
    delay(350);
  }

  if (current == bullet) {
    bang();
    spinAndReload();
  } else {
    tone(BUZZER, 2000, 30);   // empty chamber: "click"
    delay(400);
    current = (current + 1) % LED_COUNT;
    showChamber(current);
  }
}

void setup() {
  for (int i = 0; i < LED_COUNT; i++) {
    pinMode(chamberPins[i], OUTPUT);
  }
  pinMode(BANG_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(BTN_PIN, INPUT_PULLUP);

  randomSeed(analogRead(A0));

  // Startup standby mode: red LED stays on until the first press
  allChambers(false);
  digitalWrite(BANG_LED, HIGH);
  waitForPress();
  digitalWrite(BANG_LED, LOW);
  spinAndReload();
}

void loop() {
  waitForPress();
  pullTrigger();
}
