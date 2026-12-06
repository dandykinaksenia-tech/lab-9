#pragma once
#include <string>
#include "Shape.h"

class Triangle : public Shape
{
    double lx[3];    
    double ly[3];    

public:
    void init(double x1, double y1, double x2, double y2, double x3, double y3);
    void Read();

    void GetVertex(int i, double& x, double& y);
    double Perimeter();
    double Area();

    void Show();
    void Hide();
    std::string ToString();
};