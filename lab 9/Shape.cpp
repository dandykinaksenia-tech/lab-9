#include "Shape.h"
#include <iostream>
#include <cmath>

using namespace std;

void Shape::init(double cx, double cy, double angle, double scale)
{
    this->cx = cx;
    this->cy = cy;
    this->angle = angle;
    this->scale = scale;
    this->visible = false;
}
void Shape::Read()
{
    double cx, cy, angle, scale;
    cout << "Input center x: " << endl;
    cin >> cx;
    cout << endl;
    cout << "Input center y: " << endl;
    cin >> cy;
    cout << endl;
    cout << "Input angle (degrees): " << endl;
    cin >> angle;
    cout << endl;
    cout << "Input scale: " << endl;
    cin >> scale;
    cout << endl;
    this->init(cx, cy, angle, scale);
}
void Shape::Display()
{
    cout << this->ToString() << endl;
}
double Shape::GetX()
{
    return this->cx;
}
double Shape::GetY()
{
    return this->cy;
}
double Shape::GetAngle()
{
    return this->angle;
}
double Shape::GetScale()
{
    return this->scale;
}
bool Shape::IsVisible()
{
    return this->visible;
}
void Shape::SetScale(double k)
{
    if (k > 0)
        this->scale = k;
}
void Shape::Rotate(double deg)
{
    this->angle = fmod(this->angle + deg, 360.0);
    if (this->angle < 0)
        this->angle += 360.0;
}
void Shape::Move(double dx, double dy)
{
    this->cx += dx;
    this->cy += dy;
}