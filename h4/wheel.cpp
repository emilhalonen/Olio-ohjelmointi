#include "wheel.h"

Wheel::Wheel(){
    size = 0;
    type = "";
}
Wheel::Wheel(int s, std::string t){
    size = s;
    type = t;
}
int Wheel::getSize(){
    return size;
}
void Wheel::setSize(int s){
    size = s;
}
std::string Wheel::getType(){
    return type;
}
void Wheel::setType(std::string t){
    type = t;
}