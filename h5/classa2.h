#ifndef CLASSA2_H
#define CLASSA2_H

#include <string>
#include "classb.h"
using namespace std;

class ClassA2
{
private:
    ClassB &refB;
public:
    ClassA2(ClassB&);
    string getBinfo();
    void setBinfo(string);
};

#endif