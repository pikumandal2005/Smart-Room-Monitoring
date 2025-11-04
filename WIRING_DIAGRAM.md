# PZEM-004T with CT Coil Wiring Diagram - Complete Setup

## ⚠️ HIGH VOLTAGE WARNING ⚠️
**This involves mains AC voltage (110V/220V) - Be Careful!**
- Turn OFF power before making any connections
- CT coil makes this MUCH SAFER - no direct wire cutting needed!
- Only voltage sensing wires touch AC power
- If unsure, consult a qualified electrician
- Use at your own risk!

---

## 🎉 Good News - You Have the CT Coil Version!

The CT (Current Transformer) coil clamps around the wire **without cutting it**. This is:
- ✅ **Much Safer** - No need to cut or strip AC wires
- ✅ **Non-invasive** - Just clamp around the wire
- ✅ **Easier to Install** - No electrical work required
- ✅ **Reversible** - Easy to remove or relocate

---

## 🔌 Complete Wiring Connections

### 1. AC Power Circuit (PZEM-004T with CT Coil)

The PZEM-004T with CT coil measures power **non-invasively**. The CT coil clamps around the LIVE wire, and only small voltage sensing wires connect to AC.

```
                                    Load (Appliance)
                                    ┌──────────┐
   AC Supply                        │          │
   ┌────────┐                       │          │
   │        │                       │          │
   │  LIVE ─┼───────────────────────┤ LIVE     │
   │ (Brown/│         │             │          │
   │  Red)  │         │             │          │
   │        │     ┌───▼────┐        │          │
   │NEUTRAL─┼─────│CT COIL │────────┤ NEUTRAL  │
   │ (Blue) │  │  └───┬────┘        │          │
   │        │  │      │             │          │
   │ GROUND─┼──┼──────┼─────────────┤ GROUND   │
   │(Grn/Yl)│  │      │             └──────────┘
   └────────┘  │      │
               │      │ CT Coil Cable
               │      │
          PZEM-004T   │
         ┌────────────┴──┐
         │               │
         │  [CT Socket]  │
         │               │
         │  Voltage Sense│
         │  [V+]  [V-]   │ ← Thin wires to AC
         │               │
         │ Communication │
         │ [VCC][GND]    │
         │ [TX]  [RX]    │
         └───┬───┬───┬───┘
             │   │   │
        ┌────┴───┴───┴────┐
        │  Arduino Nano   │
        │                 │
        │ 5V GND D2  D3   │
        │                 │
        │   [USB Port]    │
        └────────┬────────┘
             USB │
                 ▼
        ┌────────────────┐
        │   Computer     │
        └────────────────┘
```

### 2. Detailed Terminal Connections

#### PZEM-004T CT Coil Version Terminals:

**CT Coil Socket (Round Connector):**
```
CT Coil Jack: Plug in the CT coil cable here
              The CT coil clamps around LIVE wire only
              Arrow on CT coil should point toward the load
```

**Voltage Sensing Terminals (Small Screw Terminals):**
```
V+ (or L): Connect to AC LIVE wire (thin tap wire)
V- (or N): Connect to AC NEUTRAL wire (thin tap wire)
Note: These are just for voltage measurement, very low current
```

**Communication Terminals (Pin Header for Arduino):**
```
VCC → Arduino 5V (Red Wire)
GND → Arduino GND (Black Wire)
TX  → Arduino Pin 2 (Yellow/White Wire)
RX  → Arduino Pin 3 (Green/White Wire)
```

---

## 📋 Step-by-Step Wiring Instructions

### Part A: AC Power Connections (⚠️ HIGH VOLTAGE)

**TURN OFF MAIN POWER FIRST!**

#### Method 1: Using Extension Cord (EASIEST & SAFEST)

1. **Get an extension cord or power strip** that you can open up
2. **Open the extension cord casing** (usually has screws on back)
3. **Identify the LIVE wire** inside (usually Brown/Red/Black)
4. **Clamp the CT coil around the LIVE wire ONLY**
   - Open the CT coil clamp
   - Place it around the LIVE wire
   - Close the clamp
   - **Arrow on CT coil must point toward the load (outlet end)**
   - Do NOT clamp around NEUTRAL or multiple wires!

5. **Connect Voltage Sensing Wires:**
   - Use thin wires or wire taps to connect:
     - V+ terminal → AC LIVE wire (just touch, can use terminal block)
     - V- terminal → AC NEUTRAL wire
   - These draw minimal current, just for voltage measurement

6. **Close the extension cord casing** and secure it

#### Method 2: Direct Installation on Existing Wiring

1. **Turn OFF circuit breaker**
2. **Open junction box or outlet** where you want to measure
3. **Clamp CT coil around the LIVE wire** feeding your load
   - Arrow points toward the load
   - Only LIVE wire goes through the coil
4. **Connect voltage sensing wires** to LIVE and NEUTRAL
5. **Secure everything** and close the junction box

### Part B: CT Coil Installation - DIRECTION IS IMPORTANT!

7. **Install the CT Coil:**
   - Open the CT coil by pulling the two halves apart
   - Place around **ONLY the LIVE wire** (not neutral, not both together!)
   
   **Finding the Direction Marking (look for ONE of these):**
   - 🔍 **Arrow symbol** (→) molded or printed on the coil
   - 🔍 **"K" and "L" markings**: K = source (supply), L = load
   - 🔍 **"P1" and "P2" markings**: P1 = source, P2 = load  
   - 🔍 **Text "This side to source"** or **"This side to load"**
   - 🔍 **Colored dot or line** on one side
   - 🔍 **Notch or bump** on one side of the casing
   
   **Rule: Direction should be from SOURCE (wall) → LOAD (appliance)**
   
   - Close the CT coil firmly - you should hear/feel a click
   - Plug CT coil cable into the CT socket on PZEM module
   
   **If you get it backwards:** Readings will show negative power - just flip the CT coil 180° and try again!

### Part C: Communication Wiring (Low Voltage - Safe)

8. **Connect PZEM to Arduino:**
   ```
   PZEM-004T     Arduino Nano
   ---------     ------------
   VCC (5V)  →   5V pin
   GND       →   GND pin
   TX        →   Digital Pin 2 (RX)
   RX        →   Digital Pin 3 (TX)
   ```

9. **Connect Arduino to Computer:**
   - Use USB cable to connect Arduino Nano to your computer

---

## 🎨 Visual Representation - CT Coil Version

```
┌─────────────────────────────────────────────────────────┐
│                  AC SUPPLY (Wall Outlet)                │
│  Live: Brown/Red   Neutral: Blue   Ground: Green/Yel   │
└────┬────────────────────┬──────────────────┬───────────┘
     │                    │                  │
     │    ╔═══════╗       │                  │
     │    ║  CT   ║ ← Clamps around LIVE wire only
     │    ║ COIL  ║       │                  │
     │    ╚═══╤═══╝       │                  │
     │        │           │                  │
     │        │ CT Cable  │                  │
     ▼        ▼           ▼                  ▼
┌────────────────────────────────────────────────────────┐
│              PZEM-004T Module (CT Version)             │
│  ┌──────────────────────────────────────────────┐     │
│  │  CT Socket (Round Jack) ●                    │     │
│  │                                              │     │
│  │  Voltage Sensing (Small Terminals)          │     │
│  │  [V+/L]  [V-/N]  ← Thin wires to AC         │     │
│  └──────────────────────────────────────────────┘     │
│                                                        │
│  ┌──────────────────────────────────────────────┐     │
│  │  Communication (Pin Header)                  │     │
│  │  [VCC] [GND] [TX] [RX]                       │     │
│  └────┬────┬────┬────┬──────────────────────────┘     │
└───────┼────┼────┼────┼────────────────────────────────┘
        │    │    │    │
        ▼    ▼    ▼    ▼
   ┌────────────────────────────┐
   │     Arduino Nano           │
   │                            │
   │  5V  GND  D2   D3          │
   │                            │
   │         [USB Port]         │
   └────────┬───────────────────┘
            │ USB Cable
            ▼
   ┌────────────────┐
   │   Computer     │
   └────────────────┘

   LIVE wire continues to:
   ┌────────────────┐
   │   LOAD/        │
   │   APPLIANCE    │
   │   (Bulb, Fan,  │
   │    etc.)       │
   └────────────────┘
```

---

## 📝 Wire Color Codes

### International/European Standard:
- **LIVE:** Brown (or Red in some countries)
- **NEUTRAL:** Blue
- **GROUND/EARTH:** Green-Yellow striped

### US Standard:
- **LIVE (Hot):** Black (or Red for second hot)
- **NEUTRAL:** White
- **GROUND:** Green or Bare Copper

### Low Voltage (Arduino to PZEM):
- **VCC (Power):** Red wire
- **GND:** Black wire
- **TX/RX (Data):** Any color (typically white, yellow, green, blue)

---

## 🔍 Connection Summary (CT Coil Version)

| From | To | Wire Type | Notes |
|------|-----|-----------|-------|
| CT Coil | PZEM CT Socket | CT Cable (attached) | Clamps around LIVE only |
| AC LIVE | PZEM V+ | Thin wire/tap | Voltage sensing |
| AC NEUTRAL | PZEM V- | Thin wire/tap | Voltage sensing |
| PZEM VCC | Arduino 5V | Jumper Wire (Red) | 5V power |
| PZEM GND | Arduino GND | Jumper Wire (Black) | Common ground |
| PZEM TX | Arduino Pin 2 | Jumper Wire | Data transmit |
| PZEM RX | Arduino Pin 3 | Jumper Wire | Data receive |

**Important Notes:**
- CT coil does NOT cut the wire - it clamps around it
- Arrow on CT coil points toward the load
- Only LIVE wire goes through CT coil (not neutral!)
- Voltage sensing wires draw minimal current (safe)

---

## ✅ Testing Procedure

1. **Before Power On:**
   - Double-check all AC connections are tight and insulated
   - Verify Arduino connections are correct
   - Ensure no exposed wires
   - Upload Arduino code before connecting to AC power

2. **Initial Test:**
   - Turn on main power
   - PZEM should light up (usually has an LED indicator)
   - Connect Arduino to computer via USB
   - Open Serial Monitor (9600 baud)
   - You should see data streaming

3. **Web Interface Test:**
   - Open index.html in Chrome/Edge/Opera
   - Click "Connect Arduino"
   - Select COM port
   - Data should appear on the dashboard

---

## 🛡️ Safety Checklist

- [ ] Main power is OFF while making connections
- [ ] All AC connections are properly insulated
- [ ] No bare wires are exposed
- [ ] PZEM-004T is properly rated for your voltage (check rating: 80-260V AC)
- [ ] Load doesn't exceed PZEM rating (100A max, typically rated for 10A loads)
- [ ] Arduino is powered via USB (isolated from AC)
- [ ] You're using an enclosure/case for the PZEM module
- [ ] Ground wire is properly connected
- [ ] You understand the risks of working with mains voltage

---

## 🎯 Example: Measuring a Light Bulb (CT Coil Method)

```
Wall Outlet (220V AC)
       │
       ├─── LIVE ──→  ╔═══════╗  ──→ Light Bulb ┐
       │              ║CT COIL║                  │
       │              ╚═══╤═══╝                  │
       │                  │ (to PZEM CT socket)  │
       │                                         │
       └─── NEUTRAL ──────────────────────────────┘
                │
                ├─ V+ (thin wire to PZEM)
                └─ V- (thin wire to PZEM)
```

**Explanation:**
1. CT coil clamps around LIVE wire (non-invasive)
2. CT coil measures current magnetically
3. Voltage sensing wires measure voltage
4. PZEM calculates power = voltage × current
5. Wire is NOT cut - completely reversible!

---

## ⚡ Important Notes (CT Coil Version)

1. **CT coil MUST clamp around LIVE wire ONLY** - not neutral, not both!
2. **Direction matters** - from source/supply toward load/appliance
   - Look for: Arrow (→), K→L marking, P1→P2, text, or dot
   - If readings are negative, just flip the CT coil 180°
3. **Don't clamp around multiple wires** - only one LIVE wire at a time
4. **CT coil measures magnetically** - no electrical connection needed
5. **Voltage wires are safe** - they draw minimal current (milliamps)
6. **The Arduino is powered separately via USB** - isolated from AC
7. **Current rating:** Most CT coils are rated for 100A, perfect for home loads
8. **Easy to relocate** - just unclamp and move to different wire
9. **Can't find direction marking?** - Just install it. If power reads negative, flip it!

---

## 🆘 Troubleshooting (CT Coil Version)

| Problem | Solution |
|---------|----------|
| No readings | Check if load is ON and drawing current |
| Zero current reading | 1. Check CT coil is clamped properly<br>2. Ensure CT cable is plugged in fully<br>3. Check arrow direction (toward load) |
| Voltage shows but no current | CT coil may be around wrong wire or not clamped |
| Negative power reading | Reverse CT coil direction (flip it 180°) |
| Voltage reading incorrect | Check V+ and V- connections to AC |
| Arduino not responding | Check TX/RX connections (may need to swap) |
| Intermittent readings | CT coil may not be fully closed - check for click |
| Very low readings on high load | Ensure only ONE wire through CT coil, not bundle |

---

**Remember: When in doubt, consult a qualified electrician!** 🔌⚡
