#include <iostream>
#include "Line.h"

using namespace std;

int main()
{
    Point p1(2,2);
    Point p2(4,2);

    Line *l1 = new Line(p1,p2);

    cout<<"Dlugosc odcinka: "<<l1->lineLength()<<endl;

    delete l1;

    p1.setX(0);
    p1.setY(0);

    p2.setX(3);
    p2.setY(3);

    Line *l2 = new Line(p1,p2);

    cout<<"Dlugosc odcinka: "<<l2->lineLength()<<endl;

    return 0;
}
