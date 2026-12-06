#pragma once
#include <string>

class Shape
{
protected:
    double cx;       
    double cy;       
    double angle;    
    double scale;  
    bool visible;    

public:
    virtual ~Shape() {}

    void init(double cx, double cy, double angle, double scale);
    virtual void Read();
    void Display();

    double GetX();
    double GetY();
    double GetAngle();
    double GetScale();
    bool IsVisible();
    void SetScale(double k);

    virtual void Show() = 0;
    virtual void Hide() = 0;
    virtual std::string ToString() = 0;

    virtual void Rotate(double deg);
    virtual void Move(double dx, double dy);
};