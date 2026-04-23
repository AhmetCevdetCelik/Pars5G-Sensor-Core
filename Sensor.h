#ifndef SENSOR_H
#define SENSOR_H

/**
 * @class Sensor
 * @brief Represents a basic sensor unit for the Pars-5G project.
 */
class Sensor {
private:
    int id;
    double value;

public:
    Sensor();
    ~Sensor();

    void setId(int newId);
    void scan();
};

#endif // SENSOR_H