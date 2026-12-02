#include <iostream>
#include "classb.h"
#include "classa1.h"
#include "classa2.h"
using namespace std;

int main()
{
    int a = 5;
    cout << "a:n arvo on: " << a << " ja osoite on: " << &a << endl;

    int *pointerA = &a;
    cout << "pointterin osoittama osoite on: " << pointerA << endl;
    cout << "pointterin osoittaman muistipaikan arvo on: " << *pointerA << endl;

    int &refA = a;
    cout << "refA osoittaa osoitteeseen on: " << &refA << endl;
    cout << "refA:n osoittaman muistipaikan arvo on: " << refA << endl;
    cout << endl;

    int b = 6;
    cout << "b:n osoite on: " << &b << endl;

    pointerA = &b;
    cout << "pointerA osoittaa nyt osoitteeseen: " << pointerA
         << " ja arvo on: " << *pointerA << endl;

    refA = b;
    cout << "refA osoittaa edelleen osoitteeseen: " << &refA
         << " ja arvo on: " << refA << endl;
    cout << "a:n arvo on nyt: " << a << endl;
    cout << endl;

    ClassB objB;
    objB.setInfo("olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("olion objA1 asettama info");

    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA1: "<<objA1.getBinfo()<<endl;
    cout<<endl;

    ClassB &refB=objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("olion Agr asettama info");
    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA2 "<<objA2.getBinfo()<<endl;
    cout<<endl;

    return 0;
}