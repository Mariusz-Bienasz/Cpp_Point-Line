#include "Point.h"
#include <iostream>

Point::Point(int newX, int newY) {
    if(newX >= 0) {
        x = newX;
    } else {
        x = 0;
    }

    if(newY >= 0) {
        y = newY;
    } else {
        y = 0;
    }
}

int Point::getX(){
    return x;
}

int Point::getY(){
    return y;
}

void Point::setX(int newX) {
    if(newX >= 0) {
        x = newX;
        std::cout<<"Zmieniono wartosc x"<<std::endl;
    } else {
        std::cout<<"Podana wartosc x nie znajduje sie w 1 cwiartce"<<std::endl;
    }

}

void Point::setY(int newY) {
    if(newY >= 0) {
        y = newY;
        std::cout<<"Zmieniono wartosc y"<<std::endl;
    } else {
        std::cout<<"Podana wartosc y nie znajduje sie w 1 cwiartce"<<std::endl;
    }
}
