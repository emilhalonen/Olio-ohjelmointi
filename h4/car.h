#ifndef CAR_H
#define CAR_H

#include <string>
#include "engine.h"
#include "wheel.h"

class Car{
public:
    Car();
    Car(std::string b, std::string m);

    void setEngine();
    void setWheels();

    std::string getModel();
    void setModel(std::string m);
    std::string getBrand();
    void setBrand(std::string b);

    void printDetails();

private:
    Engine objEngine;
    Wheel objWheel1;
    Wheel objWheel2;
    Wheel objWheel3;
    Wheel objWheel4;
    std::string model;
    std::string brand;
};
#endif