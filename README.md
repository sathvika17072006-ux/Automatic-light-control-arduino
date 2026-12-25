# Automatic-light-control-arduino
An Arduino-based automatic light control system using an LDR sensor and LED, simulated in Wokwi. The system monitors ambient light intensity and automatically switches the LED ON in darkness and OFF in bright conditions, demonstrating sensor-based automation and embedded system programming.
# Automatic Light Control Using Arduino and LDR Sensor

## Project Level
Level 1 of 4 – Embedded Systems & IoT

## Objective
To read light intensity using an LDR sensor and control an LED automatically based on the sensor reading.

## Components Used
- Arduino Uno R3
- LDR Sensor
- LED
- 220-ohm resistor
- Connecting wires

## Working Principle
The Arduino reads the analog value from the LDR sensor every 500 milliseconds. When the sensor reading exceeds the predefined threshold of 500, the LED turns ON. Otherwise, the LED remains OFF.

## Circuit Connections

| Component | Arduino Pin |
|---|---|
| LDR VCC | 5V |
| LDR GND | GND |
| LDR AO | A0 |
| LED Positive (through resistor) | D8 |
| LED Negative | GND |

## Wiring Diagram

<img width="886" height="730" alt="wiring_diagram" src="https://github.com/user-attachments/assets/cd2f3987-d57f-42f5-8bdf-e5f4d5862ac1" />


## Output

<img width="961" height="861" alt="simulation_output" src="https://github.com/user-attachments/assets/5361e964-600c-4d2b-9c6f-b539f17c2c76" />


## How to Run
1. Open the Wokwi simulation link given below.
2. Start the simulation.
3. Click the LDR sensor and adjust the light intensity.
4. Observe the corresponding LED status and Serial Monitor readings.

## Wokwi Simulation Link
https://wokwi.com/projects/484395340235694081

## Project Files

- `sketch.ino` – Arduino source code for automatic LED control.
- `diagram.json` – Wokwi circuit configuration and wiring connections.
- `wiring_diagram.png` – Screenshot of the circuit connections.
- `simulation_output.png` – Simulation output 


## Conclusion
The simulation successfully demonstrates automatic LED control based on light intensity using an Arduino and an LDR sensor.
