# Smart Home Automation System (C++)

A modular, multi-file **Smart Home Automation System** built in C++ demonstrating multi-level Object-Oriented Programming (OOP), runtime polymorphism, encapsulation, and state logging across simulated IoT household devices.

---

## Features

### Smart Home Hub (`SmartHome`)
* **Centralized Home Management**: Configures home ID, owner profile, and Wi-Fi network parameters[cite: 19].
* **Room & Device Management**: Supports adding rooms, searching devices by ID, displaying home diagnostics, and viewing energy dashboards[cite: 19].

### Supported Smart Devices
* **Smart Light (`SmartLight`)**: Controls power state, brightness levels, color temperature (`Warm`, etc.), and hex color codes (`#FFFFFF`), with detailed status reporting[cite: 20, 21].
* **Smart Lock (`SmartLock`)**: Manages door locking/unlocking via PIN verification, temporary guest access codes, power rating tracking (5W), and a chronological access history log[cite: 22, 23].
* **Smart Speaker (`SmartSpeaker`)**: Handles playback toggling, bounded volume control (0–100), connected streaming services, custom voice/automation skill triggers, and power usage tracking (20W)[cite: 24, 25].
* **Smart Thermostat (`Thermostat`)**: Adjusts target temperatures, switches operating modes, supports device restarts, and manages timed temperature schedules[cite: 26, 27].

---

## Object-Oriented Architecture

* **Multi-Level Inheritance**:
  * Base class `SmartDevice` stores shared metadata (`deviceID`, `name`, `location`, `firmwareVersion`, `powerState`)[cite: 18, 20, 21].
  * Intermediate class `SmartAppliance` extends `SmartDevice` with power consumption metrics (`powerRating` in Watts) and operational states (`IDLE`, etc.)[cite: 22, 23, 24, 25].
  * Derived classes (`SmartLight`, `Thermostat`, `SmartLock`, `SmartSpeaker`) implement specialized device behaviors[cite: 21, 23, 25, 27].
* **Runtime Polymorphism**: Overrides virtual interface methods (`toggle()`, `getStatus()`, `generateReport()`) across all device subclasses for unified device control[cite: 21, 23, 25, 27].
* **Copy Semantics & STL Containers**: Implements custom copy constructors (`SmartLock`, `SmartSpeaker`) and uses `std::vector` to maintain dynamic event logs and service lists[cite: 22, 23, 24, 25].
* **Modular File Structure**: Cleanly separates class declarations (`.h` with `#ifndef` include guards) from implementations (`.cpp`)[cite: 20, 21, 22, 23, 24, 25, 26, 27].

---

## Project Structure

```text
├── SmartHome.h / SmartHome.cpp         # Central home controller, room & energy dashboard interface
├── SmartDevice.h / SmartDevice.cpp     # Base class for all IoT devices
├── SmartAppliance.h / SmartAppliance.cpp # Intermediate class adding power rating & appliance state
├── SmartLight.h / SmartLight.cpp       # Brightness, color temperature, and hex color control
├── SmartLock.h / SmartLock.cpp         # PIN authentication, guest access, and access history logs
├── SmartSpeaker.h / SmartSpeaker.cpp   # Playback, volume, connected services, and skill triggers
├── Thermostate.h / Thermostate.cpp     # Target temperature, modes, and automated scheduling
└── main.cpp                            # CLI entry point and simulation menu
```

---

## Getting Started

### Prerequisites
* A C++ compiler supporting C++11 or later (`g++`, `clang++`, or MSVC).

### Compilation & Execution

1. **Clone the repository:**
   ```bash
   git clone [https://github.com/](https://github.com/)<your-username>/smart-home-automation-cpp.git
   cd smart-home-automation-cpp
   ```

2. **Compile all source files:**
   ```bash
   g++ -std=c++11 *.cpp -o smart_home
   ```

3. **Run the application:**
   * **Linux / macOS:**
     ```bash
     ./smart_home
     ```
   * **Windows:**
     ```cmd
     smart_home.exe
     ```

     
