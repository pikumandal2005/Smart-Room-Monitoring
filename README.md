# ⚡ PZEM-004T Energy Monitor with Arduino Nano

<div align="center">

![Energy Monitor](https://img.shields.io/badge/Energy-Monitor-blue?style=for-the-badge)
![Arduino](https://img.shields.io/badge/Arduino-Nano-00979D?style=for-the-badge&logo=arduino&logoColor=white)
![Web](https://img.shields.io/badge/Web-Interface-purple?style=for-the-badge)
![License](https://img.shields.io/badge/License-MIT-green?style=for-the-badge)

**A professional real-time power monitoring system using PZEM-004T sensor and Arduino Nano with a stunning web interface.**

[Features](#-features) • [Hardware](#-hardware-requirements) • [Installation](#-getting-started) • [Wiring](#-wiring-diagram) • [Demo](#-demo)

</div>

---

## ✨ Features

- ⚡ **Real-time Monitoring**: Live display of voltage, current, power, energy, frequency, and power factor
- 📊 **Interactive Charts**: Visualize power consumption trends with multiple view options
- 🎨 **Modern UI**: Professional dark-themed dashboard with smooth animations
- 📱 **Responsive Design**: Works seamlessly on desktop, tablet, and mobile devices
- 🔌 **Web Serial API**: Direct Arduino communication via browser
- 📈 **Statistics**: Total energy consumption, monitoring time, and average power
- 🎯 **Non-Invasive**: CT coil version requires no wire cutting
- 🔄 **Multi-View Charts**: Switch between Power, Current, and Voltage graphs
- 💾 **Zero Backend**: Pure HTML/CSS/JavaScript - no server required

## 🔧 Hardware Requirements

- Arduino Nano
- PZEM-004T Energy Monitor Module
- USB Cable
- Jumper Wires

## 📐 Wiring Diagram

```
PZEM-004T      Arduino Nano
---------      ------------
VCC (5V)   →   5V
GND        →   GND
TX         →   Pin 2 (Digital)
RX         →   Pin 3 (Digital)
```

## 📚 Software Requirements

### Arduino IDE Setup
1. Install Arduino IDE from [arduino.cc](https://www.arduino.cc/en/software)
2. Install the PZEM004Tv30 library:
   - Open Arduino IDE
   - Go to `Tools` → `Manage Libraries`
   - Search for "PZEM004Tv30" by Jakub Mandula
   - Click "Install"

### Browser Requirements
- Google Chrome, Microsoft Edge, or Opera (Web Serial API support required)
- The browser must support Web Serial API

## 🚀 Getting Started

### Step 1: Upload Arduino Code
1. Open `PZEM_Monitor.ino` in Arduino IDE
2. Select your board: `Tools` → `Board` → `Arduino Nano`
3. Select the processor: `Tools` → `Processor` → `ATmega328P (Old Bootloader)` or `ATmega328P`
4. Select the correct COM port: `Tools` → `Port` → `COMx`
5. Click "Upload" button

### Step 2: Open Web Interface
1. Open `index.html` in a Chromium-based browser (Chrome, Edge, Opera)
2. Click "Connect Arduino" button
3. Select the COM port where your Arduino is connected
4. Start monitoring!

## 📊 Measured Parameters

| Parameter | Unit | Description |
|-----------|------|-------------|
| Voltage | V (Volts) | AC voltage of the load |
| Current | A (Amperes) | Current flowing through the load |
| Power | W (Watts) | Active power consumption |
| Energy | kWh | Cumulative energy consumption |
| Frequency | Hz (Hertz) | AC frequency (50/60 Hz) |
| Power Factor | Ratio | Efficiency of power usage (0-1) |

## 🎨 Web Interface Features

- **Real-time Updates**: Data refreshes every second
- **Visual Indicators**: Color-coded cards for each parameter
- **Live Chart**: Power consumption trend over time
- **Connection Status**: Visual indicator for Arduino connection
- **Responsive Design**: Works on desktop, tablet, and mobile devices

## 🔍 Troubleshooting

### Arduino not connecting?
- Check if the correct COM port is selected
- Ensure the USB cable supports data transfer (not just power)
- Try a different USB port
- Install CH340 drivers if using Arduino Nano clone

### No data showing?
- Verify the wiring connections
- Check if PZEM-004T is powered correctly (LED should be on)
- Open Serial Monitor in Arduino IDE to verify data transmission
- Ensure PZEM-004T is connected to a live AC load

### Web Serial API not available?
- Use Chrome, Edge, or Opera browser
- Ensure the page is served over HTTPS or localhost
- Update your browser to the latest version

## ⚠️ Safety Warning

**DANGER - HIGH VOLTAGE!**
- The PZEM-004T module works with mains AC voltage (110V/220V)
- Always disconnect power before making any connections
- Use proper insulation and enclosures
- If you're not comfortable working with mains voltage, seek professional help
- This project is for educational purposes only

## 📝 Notes

- The PZEM-004T can measure up to 100A and 300V
- Energy counter is cumulative and can be reset by power cycling the PZEM module
- For accurate readings, ensure proper calibration of the sensor
- The web interface keeps the last 30 data points in the chart for optimal performance
- CT coil version is much safer and easier to install (see [WIRING_DIAGRAM.md](WIRING_DIAGRAM.md))
- For detailed CT coil installation, see [CT_COIL_DIRECTION_GUIDE.md](CT_COIL_DIRECTION_GUIDE.md)

## 🎥 Demo

![Dashboard Preview](https://via.placeholder.com/800x450/0f172a/6366f1?text=Energy+Monitor+Dashboard)

*Modern, professional dashboard with real-time monitoring capabilities*

## � Project Structure

```
Smart-Room-Monitoring/
├── PZEM_Monitor.ino          # Arduino sketch for PZEM-004T
├── index.html                # Web interface dashboard
├── README.md                 # This file
├── WIRING_DIAGRAM.md         # Complete wiring guide (CT coil version)
├── CT_COIL_DIRECTION_GUIDE.md # CT coil installation guide
├── LICENSE                   # MIT License
└── .gitignore               # Git ignore rules
```

## 🛠️ Technologies Used

- **Hardware**: Arduino Nano, PZEM-004T v3.0, CT Coil
- **Arduino Libraries**: PZEM004Tv30, SoftwareSerial
- **Frontend**: HTML5, CSS3, JavaScript (ES6+)
- **Charts**: Chart.js
- **Icons**: Font Awesome
- **API**: Web Serial API

## 🌟 Highlights

- **Professional UI/UX**: Modern dark theme with gradient animations
- **Real-time Statistics**: Live monitoring with smooth value transitions
- **Interactive Charts**: Multi-parameter visualization
- **Easy Installation**: Detailed guides for both hardware and software
- **Safety First**: Comprehensive safety warnings and non-invasive CT coil option

## 🤝 Contributing

Contributions are welcome! Please feel free to submit a Pull Request. For major changes, please open an issue first to discuss what you would like to change.

1. Fork the repository
2. Create your feature branch (`git checkout -b feature/AmazingFeature`)
3. Commit your changes (`git commit -m 'Add some AmazingFeature'`)
4. Push to the branch (`git push origin feature/AmazingFeature`)
5. Open a Pull Request

## 📄 License

This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.

## 👨‍💻 Author

**Piku Mandal**
- GitHub: [@pikumandal2005](https://github.com/pikumandal2005)

## 📧 Support

If you encounter any issues:
1. Check the [Troubleshooting](#-troubleshooting) section
2. Review the [WIRING_DIAGRAM.md](WIRING_DIAGRAM.md) for connection issues
3. Open an issue on GitHub with detailed information

## ⭐ Star This Repository

If you find this project useful, please consider giving it a star! It helps others discover the project.

---

<div align="center">

**Made with ❤️ for Smart Energy Monitoring**

⚡ **Happy Monitoring!** ⚡

</div>
