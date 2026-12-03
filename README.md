# 🛡️ **PLC SENTINEL**

### The Autonomous Logic Integrity & Recovery System

> **"A factory's greatest vulnerability is not the machine — it is the logic that controls the machine."**

**An Autonomous Trust Layer that Verifies, Defends, and Self-Recovers Industrial Control Systems**

## 📑 Table of Contents

| \# | Section | Overview | 
| ----- | ----- | ----- | 
| **1** | [👥 Team Details](#-team-details) | Team Cyber Crafts & Member Roles | 
| **2** | [⚠️ The Core Problem & Threat Landscape](#️-the-core-problem--threat-landscape) | Why Logic is the Target & Real-World ICS Attacks | 
| **3** | [🏢 Existing Vision vs. PLC Sentinel](#-existing-vision-vs-plc-sentinel) | Bridging the Gap from Passive Detection to Self-Recovery | 
| **4** | [💡 Proposed Solution & Innovation Edge](#-proposed-solution--innovation-edge) | Autonomous Trust Layer, Acoustic & Multi-Physical Fusion | 
| **5** | [🏗️ System Architecture](#️-system-architecture) | Hardware Blocks, Process Plant & Trust Engine Loop | 
| **6** | [🔄 8-Step Process Flow & Workflow](#-8-step-process-flow--workflow) | End-to-End Execution from Secure Access to Trusted Recovery | 
| **7** | [🤖 Edge AI & Risk Decision Engine](#-edge-ai--risk-decision-engine) | YOLO, CNN, LSTM, Isolation Forest & Random Forest | 
| **8** | [⚙️ Installation & Usage Guide](#️-installation--usage-guide) | Quick Setup Steps on Raspberry Pi 5 & OpenPLC | 
| **9** | [🔌 Arduino Prototype Firmware](#-arduino-prototype-firmware) | OLED status, touch input, relay and buzzer demonstration | 
| **10** | [🌟 Key Outcomes & Industrial Impact](#-key-outcomes--industrial-impact) | Measurable & Strategic Outcomes for Smart Factories | 
| **11** | [📚 Research and References](#-research-and-references) | Complete PPT References (R1–R4) with Direct Links | 

## 👥 Team Details

| S.No | Team Member Name | Role | Focus Area | 
| ----- | ----- | ----- | ----- | 
| **1** | **Imrawn S** | **Team Lead** | System Architecture, Hardware Root of Trust (TPM 2.0) & Autonomous Rollback | 
| **2** | **Deenathayalan D** | **Member** | Open PLC Integration, Ladder Logic Integrity & Relay Control | 
| **3** | **Bencya**  | **Member** | Edge AI Analytics (YOLO, CNN, LSTM) & Multi-Sensor Data Fusion | 
| **4** | **Mounisha** | **Member** | Real-Time Dashboard, Incident Forensics & Digital Twin Visualization | 

| Project Specification | Details | 
| ----- | ----- | 
| **Team Name** | **Cyber Crafts** | 
| **Project Title** | **PLC Sentinel : The Autonomous Logic Integrity & Recovery System** | 
| **Core Hardware Stack** | Raspberry Pi 5, Infineon OPTIGA™ TPM 2.0 (SLB 9670), OpenPLC, 512GB Industrial SSD | 

## ⚠️ **The Core Problem & Threat Landscape**

### 🔍 Root Causes & Emerging Threats

* 🧨 **Firmware & PLC Logic Tampering:** `Unauthorized Access → Logic Tampering → Process Risk`

* 👁️ **Lack of In-Situ Monitoring:** Blind spots inside live ladder logic execution cycles

* ⏱️ **Delayed Attack Detection:** Breaches are discovered only after physical damage occurs

* 📡 **Sensors & Data Spoofing:** `Sensor Manipulation → False Data → Process Risk`

* 🏭 **Production Downtime:** `System Disruption → Production Halt → Time & Cost Loss`

## 🏢 **Existing Vision vs. PLC Sentinel**

Current industry leaders provide strong **network-level visibility**, yet they leave the **PLC execution layer** defenseless against autonomous real-time recovery:

| Platform | Core Capability | Critical Limitation | How **PLC Sentinel** Solves It | 
| ----- | ----- | ----- | ----- | 
| **Nozomi Guardian** | Network Visibility & Anomaly Detection | Limited protection against direct PLC logic tampering | Continuous `SHA-256` in-situ PLC logic hash verification | 
| **Claroty x Dome** | Asset Visibility & Change Monitoring | Detection does not equal automatic prevention | Instant autonomous isolation & hardware-enforced safe state | 
| **Dragos Platform** | Threat Intelligence & ICS Threat Detection | Strong monitoring, but response still requires human action | Zero-latency **Trusted Rollback** to verified baseline logic | 

## 💡 **Proposed Solution & Innovation Edge**

**PLC Sentinel** introduces an **Autonomous Trust Layer** operating on a continuous **Data Validation Lifecycle** (*Define* $\rightarrow$ *Monitor* $\rightarrow$ *Review* $\rightarrow$ *Refine* $\rightarrow$ *Repeat*).

### 🚀 Innovation Edge (Multi-Physical & Hardware Resilience)

| Innovation Layer | Technical Pipeline | Industrial Advantage | 
| ----- | ----- | ----- | 
| **🔊 Acoustic Anomaly Detection** | Normal Sound Reference $\rightarrow$ Pink Noise Reference Signal $\rightarrow$ Acoustic Capture $\rightarrow$ Frequency Pattern Comparison $\rightarrow$ Abnormal Sound Alert | Detects mechanical/motor tampering even if digital sensors are spoofed | 
| **🔗 Multi-Physical Integrity Fusion** | Electrical + Thermal + Acoustic + Vision Signals $\rightarrow$ Cross-Domain Correlation $\rightarrow$ Abnormal Pattern Detection | Eliminates blind spots across cyber and physical domains | 
| **🧲 EMI / RF Resilience Layer** | Shielded Enclosure + Ferrite Suppression + EMI Filtering $\rightarrow$ Reduced Interference $\rightarrow$ Reliable Monitoring | Ensures accurate sensing in high-voltage factory floor environments | 

## 🏗️ **System Architecture**

```
flowchart LR
    subgraph PWR["⚡ Power & Safety"]
        PS["Power Supply"] --> PD["Problem Detected"]
        PD --> ESTOP["E-Stop"]
        PS --> SSW["Safety Switch"]
    end

    subgraph CS["🔒 Control & Security"]
        RPI["Raspberry Pi 5"] --> TPM["Infineon TPM 2.0"]
        RPI --> HMI["Touch Display (HMI)"]
        RPI --> LED["Buzzer & Status LED"]
    end

    subgraph COMM["📡 Communication"]
        ESW["Ethernet Switch"] --> NISO["Network Isolation"]
    end

    subgraph PLC_BLK["⚙️ PLC & Relay Module"]
        OPLC["Open PLC"] --> RELAY["Relay Module"]
    end

    subgraph PLANT["🏭 Process Plant"]
        TANK["Water Tank"] --> LVL["Level Sensor"]
        PUMP["Pump"] --> FLW["Flow Sensor"]
        VALVE["Valve"] --> TMP["Temp Sensor"]
        MOTOR["Motor"] --> CUR["Current Sensor"]
    end

    subgraph LOG["💾 Data Logging & Storage"]
        SSD["512GB SSD Storage"]
        CAM["Integrated Camera"]
        FAN["Cooling Fan"]
    end

    PWR --> CS
    CS --> COMM
    COMM --> PLC_BLK
    PLC_BLK --> PLANT
    PLANT --> LOG


```

### 🔄 **Autonomous Trust Engine Closed-Loop**

```
flowchart LR
    IP["Industrial Process"] --> SA["Sensors & Actuators"]
    SA --> PLC["PLC"]
    PLC --> PNT["Passive Network Trap"]
    PNT --> ATE["Autonomous Trust Engine"]
    ATE --> DASH["Dashboard & Alerts"]
    DASH --> ANA["Forensic Analysis"]
    ANA --> IP

    ATE --- F1["Logic Integrity Verification"]
    ATE --- F2["Engineering Authentication"]
    ATE --- F3["Process-Aware Verification"]
    ATE --- F4["Multi-Model Anomaly Detection"]
    ATE --- F5["Autonomous Response"]
    ATE --- F6["Safe-State Controller"]
    ATE --- F7["Trusted Rollback"]


```

## 🔄 **8-Step Process Flow & Workflow**

| Step | Stage | Process Pipeline | Verified Output (`OP`) | 
| ----- | ----- | ----- | ----- | 
| **1** | **Secure Access** | MFA $\rightarrow$ Hardware Trust (TPM 2.0) $\rightarrow$ Secure Boot | `Trusted User + Trusted Device` | 
| **2** | **PLC Integrity** | PLC Logic $\rightarrow$ `SHA-256` Hash $\rightarrow$ Baseline Match | `Logic Trusted / Tampered` | 
| **3** | **Industrial Sensing** | PLC + Sensors + Camera (Current, Temp, Flow, Vibration, Vision) | `Real-Time Process Data` | 
| **4** | **Edge AI Analytics** | Preprocess $\rightarrow$ Feature Extraction $\rightarrow$ YOLO, CNN, LSTM, Isolation Forest, Random Forest | `Anomaly + Fault + Prediction` | 
| **5** | **AI Evidence Fusion** | AI Results + PLC Integrity + Process State $\rightarrow$ Multi-Model Correlation | `Unified Threat Evidence` | 
| **6** | **Risk Decision Engine** | Threat Detect $\rightarrow$ Risk Score (`0–100`) $\rightarrow$ Severity (`LOW` $\rightarrow$ `MEDIUM` $\rightarrow$ `HIGH` $\rightarrow$ `CRITICAL`) | `Autonomous Response Decision` | 
| **7** | **Autonomous Response** | Alert $\rightarrow$ Isolate $\rightarrow$ Safety Action (Relay Off, Motor Stop, Cooling ON, Load Reduction, E-Shutdown) | `Threat Contained` | 
| **8** | **Trusted Recovery** | Verified Baseline $\rightarrow$ Rollback $\rightarrow$ Re-Verify (Digital Twin + Forensics) | `Trust Restored → Continuous Learning` | 

## 🤖 **Edge AI & Risk Decision Engine**

```
flowchart TD
    ACQ["PLC + Sensor + Vision Acquisition"] --> PRE["Data Preprocessing & Feature Extraction\n(Noise Filtering • Time Sync • Normalization • Data Validation)"]
    PRE --> YOLO["YOLO\n(Visual Object Detection)"]
    PRE --> CNN["CNN\n(Fault Classification)"]
    PRE --> LSTM["LSTM\n(Time-Series Future Prediction)"]
    PRE --> ML["Isolation Forest & Random Forest\n(Sensor Anomaly Detection)"]
    YOLO & CNN & LSTM & ML --> RDE["Risk Assessment & Decision Engine\n(Dynamic Risk Score: e.g., 72/100 High Risk)"]
    RDE --> ACT["Real-Time Alerts & Automated Control Action\n(Relay On/Off • Motor Stop • Cooling Fan ON • Emergency Shutdown)"]
    ACT --> DT["Digital Twin & Encrypted Cloud Storage"]


```

### 📊 **Live Telemetry & Incident Timeline Simulation**

```
[08:35 AM] 🔴 CRITICAL ALERT  : Unauthorized ladder logic modification detected on PLC-07 (SHA-256 Mismatch)
[08:36 AM] 🟠 SAFE-STATE      : Hardware interlock triggered — Pump & Motor isolated safely
[08:37 AM] 🟡 ROLLBACK        : Trusted baseline logic fetched from TPM-sealed storage & flashed
[08:38 AM] 🟢 RESTORED        : Logic hash re-verified (98% Integrity Score) — Plant operational


```

## ⚙️ **Installation & Usage Guide**

```
# 1. Clone the repository
git clone https://github.com/cyber-crafts/plc-sentinel.git
cd plc-sentinel

# 2. Setup Python virtual environment & dependencies
python3 -m venv venv
source venv/bin/activate
pip install -r requirements.txt

# 3. Provision Infineon TPM 2.0 Root of Trust & Generate SHA-256 Logic Baseline
python edge/trust-engine/generate_baseline.py --plc-logic plc/main.st

# 4. Launch Edge AI Analytics & Autonomous Trust Engine Daemon
python edge/ai-models/run_analytics.py &
python edge/trust-engine/sentinel_daemon.py


```


## 🔌 **Arduino Prototype Firmware**

This section contains the Arduino demonstration sketches used for the PLC Sentinel prototype. The sketches demonstrate local status indication through an OLED display, touch input, relay output and buzzer alert.

> **Important:** These are two separate Arduino sketches. Upload only one sketch at a time to the board. Do not paste both into the same `.ino` file because each sketch has its own `setup()` and `loop()` functions.

### Sketch 1 – Touch-Based Normal / Abnormal Status

**Purpose:** A single touch confirms normal status after the waiting window. A double touch within the configured time triggers the abnormal alert.

**Components / connections:**
- OLED SSD1306 I²C display: address `0x3C`
- Touch sensor output: digital pin `2`
- Relay input: digital pin `7`
- Buzzer: digital pin `8`
- Install the `Adafruit GFX` and `Adafruit SSD1306` libraries.

```cpp
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// OLED SETTINGS
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1

Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  OLED_RESET
);

// PIN DEFINITIONS
#define TOUCH_PIN 2
#define RELAY_PIN 7
#define BUZZER_PIN 8

// Relay module is assumed active LOW
#define RELAY_ON LOW
#define RELAY_OFF HIGH

// TIMING
const unsigned long DOUBLE_TOUCH_TIME = 450;
const unsigned long DEBOUNCE_TIME = 50;

// VARIABLES
bool lastReading = LOW;
bool stableState = LOW;

bool firstTouchPending = false;
bool abnormal = false;

unsigned long debounceTime = 0;
unsigned long firstTouchTime = 0;

// OLED DISPLAY FUNCTION
void showDisplay(const char* line1,
                 const char* line2) {

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(1);
  display.setCursor(20, 5);
  display.println("PLC SENTINEL");

  display.drawLine(0, 18, 128, 18,
                   SSD1306_WHITE);

  display.setTextSize(2);
  display.setCursor(5, 30);
  display.println(line1);

  display.setTextSize(1);
  display.setCursor(5, 53);
  display.println(line2);

  display.display();
}

// NORMAL BEHAVIOUR
void normalMode() {

  abnormal = false;

  digitalWrite(RELAY_PIN, RELAY_OFF);
  digitalWrite(BUZZER_PIN, LOW);

  showDisplay("NORMAL", "System Status: SAFE");
}

// ABNORMAL BEHAVIOUR
void abnormalMode() {

  abnormal = true;

  digitalWrite(RELAY_PIN, RELAY_ON);
  digitalWrite(BUZZER_PIN, HIGH);

  showDisplay("ABNORMAL", "ALERT DETECTED!");
}

// SETUP
void setup() {

  pinMode(TOUCH_PIN, INPUT);
  pinMode(RELAY_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  digitalWrite(RELAY_PIN, RELAY_OFF);
  digitalWrite(BUZZER_PIN, LOW);

  Serial.begin(9600);

  if (!display.begin(
        SSD1306_SWITCHCAPVCC, 0x3C)) {
    while (true) {
      // OLED initialization failed
    }
  }

  showDisplay("READY", "PLC Sentinel ON");

  Serial.println("PLC SENTINEL STARTED");
}

// MAIN LOOP
void loop() {

  unsigned long currentTime = millis();

  bool reading = digitalRead(TOUCH_PIN);

  // DEBOUNCE
  if (reading != lastReading) {
    debounceTime = currentTime;
  }

  if (currentTime - debounceTime > DEBOUNCE_TIME) {

    if (reading != stableState) {

      stableState = reading;

      // NEW TOUCH DETECTED
      if (stableState == HIGH) {

        if (firstTouchPending &&
            currentTime - firstTouchTime
            <= DOUBLE_TOUCH_TIME) {

          // DOUBLE TOUCH
          firstTouchPending = false;

          if (!abnormal) {
            abnormalMode();
            Serial.println("ABNORMAL BEHAVIOUR");
          }

        } else {

          // FIRST TOUCH
          firstTouchPending = true;
          firstTouchTime = currentTime;

          Serial.println("FIRST TOUCH DETECTED");
        }
      }
    }
  }

  lastReading = reading;

  // SINGLE TOUCH CONFIRMATION
  if (firstTouchPending &&
      currentTime - firstTouchTime
      > DOUBLE_TOUCH_TIME) {

    firstTouchPending = false;

    normalMode();

    Serial.println("NORMAL BEHAVIOUR");
  }
}
```

### Sketch 2 – Simulated RFID Status and Relay Demonstration

**Purpose:** Demonstrates alternating RFID-detected / RFID-not-detected status messages and relay output changes at a 10-second interval.

**Important implementation note:** This sketch does not read a physical RFID card. It simulates the detected / not-detected states in software. An RFID reader and its authentication logic would need to be integrated separately for real RFID operation.

**Components / connections:**
- Relay input: digital pin `7`
- Serial Monitor: `9600` baud

```cpp
#define RELAY_PIN 7

#define RELAY_ON LOW
#define RELAY_OFF HIGH

unsigned long previousTime = 0;
bool abnormalMode = true;

void setup() {
  Serial.begin(9600);

  pinMode(RELAY_PIN, OUTPUT);

  digitalWrite(RELAY_PIN, RELAY_ON);

  Serial.println("PLC SENTINEL");
  Serial.println("SYSTEM ON");
  Serial.println("RFID CARD UNDETECTED");
  Serial.println("ABNORMAL CONDITION");
  Serial.println("FAN ON");
}

void loop() {

  if (millis() - previousTime >= 10000) {

    previousTime = millis();

    abnormalMode = !abnormalMode;

    if (abnormalMode) {

      digitalWrite(RELAY_PIN, RELAY_ON);

      Serial.println("RFID CARD UNDETECTED");
      Serial.println("ABNORMAL CONDITION");
      Serial.println("FAN ON");

    } else {

      digitalWrite(RELAY_PIN, RELAY_OFF);

      Serial.println("RFID CARD DETECTED");
      Serial.println("SYSTEM NORMAL");
      Serial.println("FAN OFF");
    }
  }
}
```

### Upload and test notes

1. Open Arduino IDE and select the correct board and COM port.
2. For Sketch 1, install the Adafruit libraries and check the OLED I²C wiring and address.
3. Upload Sketch 1 and test the touch sensor, OLED, relay and buzzer.
4. To test Sketch 2, create a separate `.ino` sketch, upload it, and observe the Serial Monitor.
5. Confirm the relay module's active-LOW / active-HIGH behaviour before connecting a load.

> **Safety:** Test with a low-voltage indicator or a safe demonstration load first. Do not connect this prototype directly to industrial machinery or use it as an emergency-stop or safety controller. The relay behaviour shown here is a demonstration only and is not connected to the PLC Sentinel AI integrity engine.

## 🌟 **Key Outcomes & Industrial Impact**

### 📊 **Measurable Outcomes**

* 🚀 **Accelerates Secure Industry 4.0 Adoption**

* 📈 **Increases Operational Efficiency**

* ♻️ **Builds Resilient & Future-Ready Smart Factories**

* 🛡️ **Protection of Mission-Critical Assets**

### 💡 **Idea Outcomes**

* 🔍 **Intelligent Incident Detection and Traceability**

* 🔒 **Improved Safety and Reliability**

* 🔄 **Continuous Integrity Monitoring**

* 🔮 **Predictive Cyber Resilience**

## 📚 **Research and References**

Our architecture is backed by real-world critical infrastructure cybersecurity advisories, global OT/ICS threat intelligence reports, and peer-reviewed academic publications:

| Ref ID | Research / Advisory Title & Authors | Source / Date | Direct Link | 
| ----- | ----- | ----- | ----- | 
| **R1** | **CISA / FBI / NSA / EPA / INCD Joint Advisory AA23-335A** — *IRGC-Linked PLC Attacks on U.S. Water Systems* | CISA Cybersecurity Advisory *(Dec 2023)* | <https://www.cisa.gov/news-events/cybersecurity-advisories/aa23-335a> | 
| **R2** | **Dragos 2026 OT/ICS Cybersecurity Report** — *9th Annual Year in Review* | Dragos Threat Intelligence *(Feb 2026)* | <https://www.dragos.com/dragos-2025-ot-cybersecurity-report-a-year-in-review> | 
| **R3** | **Hadžiosmanović , D., Sommer, R., Zambon, E., Hartel, P.H.** — *"Through the Eye of the PLC: Semantic Security Monitoring for Industrial Processes"* | ACM ACSAC 2024 *(Academic Paper)* | <https://dl.acm.org/doi/10.1145/2664243.2664277> | 
| **R4** | **Vyas, J. & Mercangöz, M.** — *"Autonomous Industrial Control Using an Agentic Framework with Large Language Models"* | arXiv:2411.05904 *(2024)* | <https://arxiv.org/abs/2411.05904> | 
