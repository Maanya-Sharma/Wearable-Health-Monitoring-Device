# Wearable Health Monitoring Device

## Features
- Heart Rate & SpO₂ measurement (MAX30102)
- OLED display (SSD1306)
- Li-ion battery charging (MCP73831)
- Low-power BLE MCU (nRF52832)
- USB charging

## Power Architecture
USB → MCP73831 → Li-ion Battery → 3.3V LDO → System

## System Block Diagram
![System Block Diagram](docs/block_diagram.png)

## Power Flow
![Power Flow Diagram](docs/power_flow.png)


## Hardware
- MCU: nRF52832
- Sensor: MAX30102
- Charger: MCP73831
- Display: 0.96" OLED

## Firmware
- I2C sensor interface
- OLED display driver
- Charging status monitoring (STAT → GPIO)

## Status
✅ Schematic completed  
✅ Power verified  
⬜ PCB routing  
⬜ Firmware testing


---

## 🧩 Hardware Components
- **MCU:** nRF52832 (BLE, low power)
- **Sensor:** MAX30102 (Heart Rate & SpO₂)
- **Display:** 0.96\" OLED (SSD1306)
- **Charger:** MCP73831
- **Battery:** Single-cell Li-ion / Li-Po (3.7V)
- **Regulator:** 3.3V LDO

---

## 🔌 GPIO Mapping (Key Signals)

| Function | nRF52832 GPIO |
|--------|---------------|
| I2C SDA | P0.26 |
| I2C SCL | P0.27 |
| Charger STAT | P0.26 (pull-up enabled) |
| OLED Reset | GPIO (free pin) |

> STAT pin is open-drain and uses an internal pull-up to 3.3V.
