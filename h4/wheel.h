#ifndef WHEEL_H
#define WHEEL_H

#include <string>

class Wheel{
public:
    Wheel();
    Wheel(int s, std::string t);

    int getSize();
    void setSize(int s);
    std::string getType();
    void setType(std::string t);

private:
    int size;
    std::string type;
};
#endif