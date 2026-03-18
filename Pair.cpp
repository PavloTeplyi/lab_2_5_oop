#include "Pair.h"

Pair::Pair() { SetX(1); SetY(1); }
Pair::Pair(double a, double b) { SetX(a); SetY(b); }
Pair::Pair(const Pair& p) { SetX(p.x); SetY(p.y); }

double Pair::GetX() const { return x; }
double Pair::GetY() const { return y; }

bool Pair::SetX(double value)
{
    if (value > 0)
    {
        x = value;
        return true;
    }
    else
    {
        cout << "Invalid x value. Set to 1." << endl;
        x = 1;
        return false;
    }
}

bool Pair::SetY(double value)
{
    if (value > 0)
    {
        y = value;
        return true;
    }
    else
    {
        cout << "Invalid y value. Set to 1." << endl;
        y = 1;
        return false;
    }
}

void Pair::Init(double a, double b) { SetX(a); SetY(b); }

void Pair::Read()
{
    double a, b;
    cout << "Enter x: "; cin >> a;
    cout << "Enter y: "; cin >> b;
    Init(a, b);
}

void Pair::Display() const
{
    cout << toString() << endl;
}

double Pair::Mult() const { return x * y; }

string Pair::toString() const
{
    stringstream ss;
    ss << "{ x = " << x << ", y = " << y << " }";
    return ss.str();
}

Pair& Pair::operator=(const Pair& p)
{
    if (this != &p)
    {
        SetX(p.x);
        SetY(p.y);
    }
    return *this;
}

Pair& Pair::operator++()
{
    SetX(x + 1);
    SetY(y + 1);
    return *this;
}

Pair Pair::operator++(int)
{
    Pair temp = *this;
    ++(*this);
    return temp;
}

Pair& Pair::operator--()
{
    SetX(x - 1);
    SetY(y - 1);
    return *this;
}

Pair Pair::operator--(int)
{
    Pair temp = *this;
    --(*this);
    return temp;
}