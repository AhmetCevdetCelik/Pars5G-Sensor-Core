#include "Sensor.h"
#include <iostream>

Sensor::Sensor() : id(0), value(0.0) {
    std::cout << "[Log] Sensor object initialized in memory.\n";
}

Sensor::~Sensor() {
    std::cout << "[Destructor] Sensor ID " << id << " has been released.\n";
}

void Sensor::setId(int newId) {
    id = newId;
}

void Sensor::scan() {
    std::cout << "[Action] Sensor ID " << id << " is performing a scan...\n";
}