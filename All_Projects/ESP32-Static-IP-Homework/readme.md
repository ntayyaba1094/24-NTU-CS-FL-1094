# ESP32 Wi-Fi Connection Using Static IP Address

**Course:** Embedded IoT Systems  
**Instructor:** Dr. Nasir Mehmood  
**Student:** Tayyaba Noor(24-NTU-CS-FL-1094)  

---

## 1. Objective
The objective of this project is to configure an ESP32 microcontroller in Station (`STA`) mode and connect it to a Wi-Fi network using a manually assigned **Static IP address** instead of obtaining one automatically using DHCP. The network parameters and connection status are shown on the serial monitor.

---

## 2. Hardware & Simulation Setup
* **Microcontroller:** ESP32 DevKit V1
* **IDE & Build Tool:** Visual Studio Code with PlatformIO extension
* **Simulator:** Wokwi Simulator for VS Code
* **Project Files:**
  * `src/main.cpp` – Main firmware code for Static IP configuration
  * `platformio.ini` – PlatformIO environment and board configuration
  * `wokwi.toml` – Wokwi firmware path configuration

---

## 3. Wi-Fi & Static IP Configuration
To ensure compatibility with the Wokwi simulated network environment (`10.13.37.x` subnet), the following manual network parameters were configured using `WiFi.config()` prior to calling `WiFi.begin()`:

| Parameter | Value |
| :--- | :--- |
| **Wi-Fi Mode** | Station Mode (`WIFI_STA`) |
| **SSID** | `J K` |
| **Password** | *786786786* |
| **Static IP Address** | `192.168.100.200` |
| **Gateway Address** | `192.168.100.1` |
| **Subnet Mask** | `255.255.255.0` |
| **Primary DNS** | `8.8.8.8` |

---

## 4. How to Run the Project
1. Clone or download this repository and open the folder in **VS Code**.
2. Ensure the **PlatformIO IDE** and **Wokwi Simulator** extensions are installed.
3. Click the **PlatformIO: Build** button (checkmark icon in the bottom toolbar) to compile `src/main.cpp`.
4. View the connection status and assigned IP configuration in the Serial Monitor (`115200` baud rate).

---

## 5. Expected Serial Monitor Output
```text
Connecting to Wokwi-GUEST with Static IP...
Connected! Static IP Details:
IP Address:  192.168.100.200
Gateway:     192.168.100.1
Subnet Mask: 255.255.255.0
Primary DNS: 8.8.8.8
```
