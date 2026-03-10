#ifndef POINT_H
#define POINT_H

class Point{
    private:
        int x;
        int y;

    public:
        Point(int newX = 0, int newY = 0);

        int getX();
        int getY();
        void setX(int newX);
        void setY(int newY);

};

#endif // POINT_H
