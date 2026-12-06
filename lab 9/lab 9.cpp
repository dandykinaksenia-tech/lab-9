#include <iostream>
#include "Shape.h"
#include "Triangle.h"

using namespace std;

int main()
{
    Triangle t;
    Shape* s = &t;      
    double a, dx, dy, k;

    cout << "Triangle:" << endl;
    t.Read();

    s->Display();
    cout << "Perimeter = " << t.Perimeter() << endl;
    cout << "Area = " << t.Area() << endl;

    s->Show();

    cout << "Input rotation angle (degrees): " << endl;
    cin >> a;
    cout << endl;
    s->Rotate(a);
    s->Show();

    cout << "Input move vector dx: " << endl;
    cin >> dx;
    cout << endl;
    cout << "Input move vector dy: " << endl;
    cin >> dy;
    cout << endl;
    s->Move(dx, dy);
    s->Show();

    cout << "Input new scale: " << endl;
    cin >> k;
    cout << endl;
    s->SetScale(k);
    s->Show();
    s->Display();

    s->Hide();
    s->Display();

    return 0;
}
