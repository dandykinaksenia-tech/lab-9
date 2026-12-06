#include "Triangle.h"
#include <iostream>
#include <cmath>
#include <sstream>
#include <iomanip>

using namespace std;

static const double PI = 3.14159265358979323846;

void Triangle::init(double x1, double y1, double x2, double y2, double x3, double y3)
{
    double mx = (x1 + x2 + x3) / 3;
    double my = (y1 + y2 + y3) / 3;
    Shape::init(mx, my, 0, 1);
    this->lx[0] = x1 - mx;  this->ly[0] = y1 - my;
    this->lx[1] = x2 - mx;  this->ly[1] = y2 - my;
    this->lx[2] = x3 - mx;  this->ly[2] = y3 - my;
}
void Triangle::Read()
{
    double x[3], y[3], angle, scale;
    for (int i = 0; i < 3; i++)
    {
        cout << "Input x" << i + 1 << ": " << endl;
        cin >> x[i];
        cout << endl;
        cout << "Input y" << i + 1 << ": " << endl;
        cin >> y[i];
        cout << endl;
    }
    cout << "Input angle (degrees): " << endl;
    cin >> angle;
    cout << endl;
    cout << "Input scale: " << endl;
    cin >> scale;
    cout << endl;

    this->init(x[0], y[0], x[1], y[1], x[2], y[2]);
    this->angle = angle;
    this->SetScale(scale);
}
void Triangle::GetVertex(int i, double& x, double& y)
{
    double rad = this->angle * PI / 180.0;
    double sx = this->lx[i] * this->scale;
    double sy = this->ly[i] * this->scale;
    x = this->cx + sx * cos(rad) - sy * sin(rad);
    y = this->cy + sx * sin(rad) + sy * cos(rad);
}
double Triangle::Perimeter()
{
    double p = 0;
    for (int i = 0; i < 3; i++)
    {
        int j = (i + 1) % 3;
        p += sqrt(pow(this->lx[j] - this->lx[i], 2) + pow(this->ly[j] - this->ly[i], 2));
    }
    return p * this->scale;
}
double Triangle::Area()
{
    double a = fabs((this->lx[1] - this->lx[0]) * (this->ly[2] - this->ly[0]) -
        (this->lx[2] - this->lx[0]) * (this->ly[1] - this->ly[0])) / 2;
    return a * this->scale * this->scale;
}
void Triangle::Show()
{
    this->visible = true;
    cout << "Triangle is shown on the screen:" << endl;
    const char names[3] = { 'A', 'B', 'C' };
    for (int i = 0; i < 3; i++)
    {
        double x, y;
        this->GetVertex(i, x, y);
        if (fabs(x) < 1e-9) x = 0;
        if (fabs(y) < 1e-9) y = 0;
        cout << "  " << names[i] << " = (" << fixed << setprecision(2) << x << ", " << y << ")" << endl;
    }
}
void Triangle::Hide()
{
    this->visible = false;
    cout << "Triangle is hidden." << endl;
}
std::string Triangle::ToString()
{
    stringstream ss;
    ss << fixed << setprecision(2);
    ss << "Triangle: center = (" << this->cx << ", " << this->cy << "), angle = "
        << this->angle << ", scale = " << this->scale << ", visible = "
        << (this->visible ? "yes" : "no");
    return ss.str();
}