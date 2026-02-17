# IoTProtocolOrchestrator
**Role:** Protocol Synchronization Layer (Orchestrator).
**Purpose:** Coordinating HTTP (FastAPI) and MQTT instances within a single execution thread to prevent blocking.

### LLM Implementation Guide
- **Dependencies:** `FastAPIGeneric.h`, `MQTTGeneric.h`.
- **Class Signature:** `IoTProtocolOrchestrator(FastAPIGeneric* api, MQTTGeneric* mqtt)`
- **Core Method:** `run(const char* mqttClientId)`: Orchestrates the background maintenance of both protocols.

### Universal Usage Logic:
1. This library uses **Dependency Injection**. It requires pointers to existing `FastAPIGeneric` and `MQTTGeneric` instances.
2. The `run()` method must be called within the main `loop()` to ensure the MQTT stack remains alive while the API is available for ad-hoc requests.
3. It separates the "Maintenance" of the protocols from the "Action" (sending/receiving data).

### AI Prompt Example:
"Generate an Arduino sketch that uses IoTProtocolOrchestrator to keep an MQTT connection active while allowing a FastAPIGeneric instance to send data when a generic condition is met."
