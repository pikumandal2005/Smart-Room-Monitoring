# CT Coil Direction Guide - How to Install Correctly

## 🔍 Finding the Direction on Your CT Coil

Different CT coils have different markings. Here's what to look for:

### Common Direction Indicators:

#### 1. **Arrow Symbol (→)**
```
Most common marking on the coil body
┌─────────────────┐
│                 │
│   SCT-013  →   │ ← Arrow pointing to load
│                 │
└─────────────────┘
```

#### 2. **K and L Markings**
```
K = Source (from wall outlet)
L = Load (to appliance)

┌─────────────────┐
│                 │
│   K ═══════ L   │
│                 │
└─────────────────┘

Wire direction: Wall → K side ... L side → Appliance
```

#### 3. **P1 and P2 Markings**
```
P1 = Primary (source side)
P2 = Secondary (load side)

┌─────────────────┐
│                 │
│  P1 ═════ P2    │
│                 │
└─────────────────┘
```

#### 4. **Text Instructions**
```
Look for text like:
- "This side to source"
- "This side to load"
- "Input" and "Output"
- "Line" and "Load"
```

#### 5. **Colored Dot or Line**
```
Sometimes one side has:
- A colored dot (red/white)
- A molded line or ridge
- Different texture

Usually the marked side faces the source or load
(check your model's datasheet)
```

#### 6. **No Visible Marking**
```
Some cheap CT coils have NO marking!
Don't worry - see solution below ↓
```

---

## ✅ Easy Solution: Trial and Error Method

**If you can't find any marking, or unsure about the direction:**

### Step 1: Install the CT Coil (any direction)
```
Wall Outlet ──→ 【CT COIL】──→ Appliance
```

### Step 2: Turn on load and check readings
- Open Serial Monitor or Web Interface
- Look at the **Power** reading

### Step 3: Check the sign
```
✅ POSITIVE Power (e.g., +125.5 W)
   → Direction is CORRECT! You're done!

❌ NEGATIVE Power (e.g., -125.5 W)  
   → Direction is WRONG! Flip the CT coil 180°
```

### Step 4: If negative, flip and test again
- Remove CT coil from wire
- Flip it 180 degrees
- Clamp it back on the same wire
- Check again - should now be positive!

---

## 📐 Correct Installation Diagram

### ✅ CORRECT Direction:
```
     SOURCE                          LOAD
   (Wall Outlet)                 (Appliance)
        │                             │
        │                             │
        ▼                             ▼
    ┌───────┐        ╔═══════╗    ┌─────────┐
    │       │        ║       ║    │         │
    │  AC   ├────→───║  CT   ║───→┤  Light  │
    │SOURCE │  LIVE  ║ COIL  ║    │  Bulb   │
    │       │        ╚═══╤═══╝    │         │
    └───────┘            │         └─────────┘
                         │
                    Arrow/marking
                   points this way →
```

**Key Points:**
- Current flows from SOURCE → LOAD
- Arrow/K/P1 marking faces the SOURCE (or points to LOAD, depending on model)
- Live wire goes through the opening
- Neutral wire does NOT go through

---

## 🔄 What Happens If It's Backwards?

### Backwards Installation = Negative Readings

When installed backwards, the CT coil detects current flowing in the "wrong" direction:

```
Correct:   +150.5 W  (positive power)
Backwards: -150.5 W  (negative power)
```

**This won't damage anything!** Just flip it 180° and try again.

---

## 🎯 Quick Installation Steps

1. **Identify LIVE wire** in your cable (usually brown, red, or black)
2. **Open CT coil** by pulling apart
3. **Look for direction marking** (arrow, K/L, P1/P2, dot, text)
4. **Orient correctly**:
   - Marking toward source: K, P1, "source" text
   - Marking toward load: Arrow →, L, P2, "load" text
5. **Clamp around LIVE wire only** (not neutral, not both!)
6. **Close firmly** until you hear/feel a click
7. **Plug CT cable** into PZEM module
8. **Test** - if power is negative, flip it!

---

## 📸 Visual Reference - Common CT Coil Types

### Type 1: SCT-013 Series (Most Popular)
```
Has arrow → molded on the plastic body
Arrow points toward LOAD (appliance)

  Wall → ╔═══→═══╗ → Appliance
         ║ SCT-013║
         ╚════════╝
```

### Type 2: Split-Core with K-L Marking
```
Has K and L letters
K side toward source, L side toward load

  Wall → ╔═K═══L═╗ → Appliance
         ║        ║
         ╚════════╝
```

### Type 3: Generic (No Marking)
```
No visible direction indicator
Use trial and error method!
If readings are negative, flip it 180°
```

---

## 🧪 Testing Without Load

**Problem:** How to check direction before connecting a load?

**Answer:** You need current flowing to test! Options:

1. **Connect a small load** (like a light bulb) first
2. **Check readings** - positive = correct, negative = flip it
3. **Then connect your actual load**

**You cannot test CT coil direction without current flowing through the wire!**

---

## ❓ Common Questions

### Q: Does direction really matter?
**A:** Yes, but only for the sign (+ or -). If it's backwards, you get negative power readings. Just flip it if that happens!

### Q: Will backwards installation damage the CT coil?
**A:** No! It's perfectly safe. You'll just see negative readings.

### Q: My readings are always zero?
**A:** This means:
- No current flowing (load is off)
- CT coil not clamped properly
- CT cable not plugged in
- Clamped around wrong wire (neutral instead of live)
- Clamped around multiple wires (canceling out)

### Q: Can I clamp around both LIVE and NEUTRAL together?
**A:** NO! This will give zero reading because currents cancel out. Only clamp around LIVE wire.

### Q: What if I have 3-phase power?
**A:** You need THREE CT coils - one for each phase wire. Standard PZEM-004T only measures single phase.

---

## 🎓 Understanding Why Direction Matters

The CT coil is a **current transformer** that measures current by:
1. Magnetic field from current flow in the wire
2. Induces a small current in the coil
3. Direction of magnetic field depends on current direction
4. If backwards, induced current is opposite = negative reading

**Think of it like a compass:**
- Correct direction: North = Positive reading
- Backwards: South = Negative reading
- Both work, but one gives correct positive values!

---

## 🔧 Pro Tips

1. **Mark your CT coil** with a permanent marker or tape once you know the correct direction
2. **Take a photo** of the installation for future reference
3. **Test with a small load first** (like a lamp) before connecting larger appliances
4. **Use tape or cable tie** to secure CT coil in place so it doesn't rotate
5. **Keep CT coil away from** other wires/transformers to avoid interference

---

## ✅ Final Checklist

- [ ] CT coil opened and placed around LIVE wire only
- [ ] Direction marking identified (or using trial method)
- [ ] CT coil closed firmly with click sound
- [ ] CT cable plugged into PZEM module
- [ ] Load turned ON
- [ ] Power reading is POSITIVE (not negative)
- [ ] Current reading matches expected load
- [ ] Voltage reading is correct (220V or 110V)

---

**Remember:** Getting the direction wrong won't break anything - you'll just see negative power. Simply flip it 180° and you're good to go! 🔄✅
