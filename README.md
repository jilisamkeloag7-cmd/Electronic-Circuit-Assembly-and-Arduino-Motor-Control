# Electronic Circuit Assembly and Arduino Motor Control

## Project Overview

This project involved the practical assembly, implementation and testing of electronic systems, including a variable DC power supply, a shielded breadboard trainer and an Arduino-controlled H-bridge motor circuit.

The work combined electronic component assembly, PCB soldering, circuit prototyping, microcontroller programming and instrumentation to explore power regulation, motor control and embedded systems.

## 1. Variable DC Power Supply

### Objective
Assemble and verify an adjustable DC power supply using an LM317 voltage regulator.

### Components and Hardware
- LM317 adjustable voltage regulator
- Transformer and bridge rectifier
- Electrolytic filtering capacitors
- CD4069 integrated circuit
- 7-segment voltage display
- Variable resistor (potentiometer)
- LEDs and buzzer
- 1N4007 diodes

### Implementation
- Assembled electronic components onto a custom PCB.
- Performed component identification and PCB soldering.
- Verified adjustable voltage output using a digital multimeter.
- Compared measured output voltage against the onboard 7-segment display.
- Tested onboard indicators and peripheral functionality.

## 2. Electronic Trainer and Shielded Breadboard Assembly

### Objective
Assemble an electronic trainer station incorporating a shielded breadboard, Arduino UNO and DC motor.

### Implementation
- Mounted the Arduino UNO, breadboard and power supply onto the trainer base.
- Constructed a shielded breadboard enclosure using an aluminium panel to reduce electromagnetic interference (EMI).
- Mounted and secured the motor and associated components.
- Verified electrical connections and component functionality.

## 3. Transistor-Based H-Bridge Motor Control

### Objective
Construct an H-bridge circuit and implement bidirectional DC motor control using an Arduino UNO.

### Components
- 4 discrete transistors (NPN/PNP pairs)
- 4 × 1N4007 flyback diodes
- Current-limiting resistors
- Arduino UNO
- DC motor
- Shielded breadboard

### Implementation
- Constructed a transistor-based H-bridge circuit on the breadboard.
- Connected Arduino digital output pins to the transistor bases through current-limiting resistors.
- Programmed the Arduino to control motor direction through digital output signals.
- Implemented forward and reverse motor rotation using complementary logic states.
- Verified bidirectional motor operation through physical testing.

### Arduino Implementation

```cpp
// Arduino H-Bridge Motor Control

const int p1 = 3;
const int p2 = 2;

void setup() {
    pinMode(p1, OUTPUT);
    pinMode(p2, OUTPUT);
}

void loop() {
    // Forward rotation
    digitalWrite(p1, HIGH);
    digitalWrite(p2, LOW);
    delay(3000);

    // Reverse rotation
    digitalWrite(p1, LOW);
    digitalWrite(p2, HIGH);
    delay(3000);
}
```

## 4. Instrumentation and PWM Motor Speed Control

### Objective
Verify electronic peripherals and demonstrate PWM-based motor speed control using Arduino and laboratory instrumentation.

### Implementation
- Tested the onboard buzzer, logic pen and signal generator.
- Observed digital signal transitions using the logic pen.
- Verified square-wave signal generation using an oscilloscope.
- Implemented PWM motor speed control using Arduino `analogRead()` and `analogWrite()`.
- Used a potentiometer to vary the PWM duty cycle and regulate motor speed.
- Observed changes in the PWM waveform using an oscilloscope.

## Technologies and Equipment

| Category | Tools and Technologies |
|---|---|
| Microcontroller | Arduino UNO |
| Programming | C/C++ (Arduino) |
| Motor Control | Transistor H-Bridge |
| Control Techniques | Digital I/O, PWM |
| Electronics | LM317, transistors, diodes, capacitors |
| Hardware | Custom PCB, breadboard, electronic trainer |
| Instrumentation | Digital multimeter, oscilloscope |

## Skills Developed

- Electronic circuit assembly and prototyping
- PCB soldering and component identification
- DC power supply operation and voltage regulation
- Transistor-based H-bridge construction
- Embedded systems programming
- Arduino digital I/O and PWM control
- Sensor and peripheral interfacing
- Oscilloscope and multimeter operation
- Circuit testing and troubleshooting
- Hardware integration and verification

## Repository Contents

```text
Electronic-Circuit-Assembly-and-Arduino-Motor-Control/
│
├── README.md
│
├── ECSA_Report/
│   └── Engineering_Report.pdf
│
├── Images/
│   ├── variable-power-supply.jpg
│   ├── assembled-trainer.jpg
│   ├── h-bridge-motor-control.jpg
│   └── arduino-laptop-connection.jpg
│
└── Arduino_Code/
    └── h_bridge_motor_control.ino
```

## Acknowledgements

Completed as part of my undergraduate Computer Engineering 2nd year studies at the University of KwaZulu-Natal.
