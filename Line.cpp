#include "Line.h"
#include <cmath>
#include <iostream>

Point Line::getP1() {
    return p1;
}

Point Line::getP2() {
    return p2;
}

void Line::setP1(Point newP1){
    p1 = newP1;
    std::cout<<"Zmieniono wartosc punktu p1"<<std::endl;
}

void Line::setP2(Point newP2) {
    p2 = newP2;
    std::cout<<"Zmieniono wartosc punktu p2"<<std::endl;
}



float Line::lineLength() {
    float a = (p2.getX() - p1.getX());
    float b = (p2.getY() - p1.getY());

    float suma = (a*a)+(b*b);

    return sqrt(suma);
}

Line::~Line() {
    std::cout<<"Destruktor dziala"<<std::endl;
}
