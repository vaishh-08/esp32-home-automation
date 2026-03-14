# System Architecture

## Overview
The ESP32 Home Automation System consists of three main components:

1. Control Unit
2. Communication Interface
3. Load Control Module

The ESP32 acts as the central controller that receives commands and controls electrical appliances through relay modules.

## Hardware Components

- ESP32 Development Board
- Relay Module
- Power Supply
- Electrical Appliances (Light, Fan)
- Connecting Wires

## System Workflow

1. The user sends a command through serial communication or wireless interface.
2. The ESP32 receives the command.
3. The microcontroller processes the command.
4. The corresponding relay is activated.
5. The appliance connected to the relay turns ON or OFF.

## Architecture Diagram

User Command → ESP32 Controller → Relay Module → Electrical Appliance

## Advantages

- Low cost implementation
- Easy to install
- Scalable design
- Suitable for IoT integration

## Limitations

- Limited number of devices without expansion
- Requires stable power supply