#ifndef IOT_ORCHESTRATOR_H
#define IOT_ORCHESTRATOR_H

#include "FastAPIGeneric.h"
#include "MQTTGeneric.h"

class IoTProtocolOrchestrator {
public:
    // Recibe punteros a las instancias de las librerias anteriores
    IoTProtocolOrchestrator(FastAPIGeneric* api, MQTTGeneric* mqtt);
    // Ejecuta el mantenimiento de protocolos
    void run(const char* mqttClientId);
private:
    FastAPIGeneric* _api;
    MQTTGeneric* _mqtt;
};
#endif