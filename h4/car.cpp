#include "car.h"
#include <iostream>

Car::Car(){
    brand = "";
    model = "";
}

Car::Car(std::string b, std::string m){
    brand = b;
    model = m;
}

void Car::setEngine(){
    objEngine.setHorsepower(150);
    objEngine.setDisplacement(2.0);
}

void Car::setWheels(){
    objWheel1.setSize(17);
    objWheel1.setType("kesarengas");
    objWheel2.setSize(17);
    objWheel2.setType("kesarengas");
    objWheel3.setSize(17);
    objWheel3.setType("kesarengas");
    objWheel4.setSize(17);
    objWheel4.setType("kesarengas");
}

std::string Car::getModel(){
    return model;
}

void Car::setModel(std::string m){
    model = m;
}

std::string Car::getBrand(){
    return brand;
}

void Car::setBrand(std::string b){
    brand = b;
}

void Car::printDetails(){
    std::cout << "Merkki: " << brand << std::endl;
    std::cout << "Malli: " << model << std::endl;
    std::cout << "Moottori: " << objEngine.getHorsepower() << " hv, "
        << objEngine.getDisplacement() << " litraa" << std::endl;
    std::cout << "Rengas 1: " << objWheel1.getSize() << " tuumaa, " << objWheel1.getType() << std::endl;
    std::cout << "Rengas 2: " << objWheel2.getSize() << " tuumaa, " << objWheel2.getType() << std::endl;
    std::cout << "Rengas 3: " << objWheel3.getSize() << " tuumaa, " << objWheel3.getType() << std::endl;
    std::cout << "Rengas 4: " << objWheel4.getSize() << " tuumaa, " << objWheel4.getType() << std::endl;
}