#include "Elipse.h"

Elipse::Elipse() { SetPair(Pair()); }
Elipse::Elipse(const Pair& p) { SetPair(p); }
Elipse::Elipse(const Elipse& e) { SetPair(e.pair); }

Pair Elipse::GetPair() const { return pair; }

void Elipse::SetPair(const Pair& p)
{
    pair.Init(p.GetX(), p.GetY());
}

void Elipse::Init(const Pair& p) { SetPair(p); }

void Elipse::Read()
{
    Pair p;
    p.Read();
    Init(p);
}

void Elipse::Display() const
{
    cout << "Elipse: " << toString() << endl;
    cout << "Area = " << Area() << endl;
    cout << "Perimeter = " << Perimeter() << endl;
}

double Elipse::Area() const { return pair.Mult() * 3.14; }

double Elipse::Perimeter() const
{
    double a = pair.GetX();
    double b = pair.GetY();
    return 3.14 * (3 * (a + b) - sqrt((3 * a + b) * (a + 3 * b)));
}

string Elipse::toString() const
{
    stringstream ss;
    ss << "Elipse with " << pair.toString();
    return ss.str();
}

Elipse& Elipse::operator=(const Elipse& e)
{
    if (this != &e)
    {
        SetPair(e.pair);
    }
    return *this;
}

Elipse& Elipse::operator++()
{
    ++pair;
    return *this;
}

Elipse Elipse::operator++(int)
{
    Elipse temp = *this;
    ++(*this);
    return temp;
}

Elipse& Elipse::operator--()
{
    --pair;
    return *this;
}

Elipse Elipse::operator--(int)
{
    Elipse temp = *this;
    --(*this);
    return temp;
}