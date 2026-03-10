#ifndef LINE_H
#define LINE_H
#include "Point.h"

class Line{
    private:
        Point p1;
        Point p2;

    public:

        Line() : p1(0,0), p2(0,0) {}
        Line(Point newP1) : p1(newP1), p2(0,0) {}
        Line(Point newP1, Point newP2) : p1(newP1), p2(newP2) {}


        Point getP1();
        Point getP2();

        void setP1(Point newP1);
        void setP2(Point newP2);

        float lineLength();


        ~Line();

};

#endif // LINE_H
