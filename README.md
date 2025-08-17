# A.L.A.N.
An Arduino-powered robotic arm that reacts to a laser tripwire and communicates via Bluetooth.

# ALAN – Entry Responsive Robotic Arm

This project showcases the design and development of **ALAN (Artificial Limb for Arrival of Newcomers)**, a custom robotic arm built from the ground up using **Arduino, servos, Bluetooth communication, laser tripwires, and breadboard wiring**. The system is designed to wave and greet users when a laser sensor is tripped.

The goal of the project was to demonstrate full-stack robotics thinking: from hardware wiring and servo calibration, to Bluetooth master/slave communication between multiple Arduinos, to integrating two external systems for stimuli and response. This meant solving both the mechanical and software challenges required to bring a concept to life.

---

## Technologies and Tools

* **Arduino (C/C++)** – Core control logic, sensor integration, servo motor management.
* **Servo Motors** – Multi-joint motion for realistic waving and claw control.
* **HC-05 Bluetooth Modules** – Configured in master/slave mode for wireless communication between Arduinos.
* **Laser Receiver + Emitter** – Tripwire sensor to trigger arm movement.
* **Breadboards, external power supply, wiring** – Hardware integration and power management.
* **Git & GitHub** – Source control, rebase and merge conflict resolution, and documentation.

---

## Development Process

I approached the build in iterative phases:

1. **Servo Calibration** – Tested each servo individually, mapped ranges (0°–180°), and wrote Arduino sketches to open/close the claw and perform joint rotations.
2. **Motion Logic** – Wrote and debugged wave patterns using timed servo sweeps, accounting for detachment and cooldowns to prevent jitter.
3. **Sensor Integration** – Wired the laser tripwire, validated signal reception, and built simple input checks to trigger servo motion.
4. **Bluetooth Communication** – Configured HC-05 modules into master/slave roles via AT commands, enabling one Arduino (with the sensor) to signal the other (controlling the arm).
6. **System Debugging** – Solved common problems like interference between modules, servo twitching, power supply distribution, and serial communication conflicts.

Each stage was documented, tested, and refined to ensure reliable interaction between hardware and software.

---

## Challenges Solved

* **Servo jitter and twitching** – Fixed by detaching servos after motion and refining delay logic.
* **Bluetooth connectivity issues** – Configured HC-05 modules through AT commands and validated communication with serial testing.
* **Power management** – Implemented external breadboard-based supply distribution to handle multiple servos without voltage drops.
* **Git conflicts** – Resolved issues during rebases and ensured clean history for project commits.

---

## What This Project Demonstrates

This project is a **systems-level demonstration of robotics engineering, embedded programming, and problem-solving under hardware constraints**. I successfully combined **electrical engineering principles, software logic, and iterative debugging** to build a functional, responsive robotic system.

It highlights my ability to:

* Write and debug low-level hardware code in Arduino C++.
* Manage communication protocols across multiple microcontrollers.
* Integrate third-party hardware modules into a cohesive system.
* Troubleshoot complex hardware/software integration issues.
* Document and version-control an evolving project with GitHub.

---

## Future Work

* Integrating a DFPlayer Mini to play MP3 files stored on a microSD card, synchronizing with servo motion for a complete interactive sequence
* Adding sensors for more nuanced triggers (motion detection, sound input).
* Improving power distribution for long-term reliability.
* Blending machine learning with computer vision for adaptive responses.

---

## Video Demonstration

[A.L.A.N. Demo Video](https://youtube.com/shorts/g2-RKJoVowo?feature=share)
