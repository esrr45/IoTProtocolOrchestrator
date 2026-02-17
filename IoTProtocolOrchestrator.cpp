#include "IoTProtocolOrchestrator.h"

IoTProtocolOrchestrator::IoTProtocolOrchestrator(FastAPIGeneric* api, MQTTGeneric* mqtt)
    : _api(api), _mqtt(mqtt) {}

void IoTProtocolOrchestrator::run(const char* mqttClientId) {
    // Asegura que el cliente MQTT procese sus paquetes sin detener el resto del programa
    _mqtt->update(mqttClientId); 
}