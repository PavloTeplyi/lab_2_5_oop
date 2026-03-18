#pragma once
#include <iostream>
#include <sstream>
using namespace std;

class Pair {
private:
    double x;
    double y;

public:
    Pair();
    Pair(double a, double b);
    Pair(const Pair& p);

    double GetX() const;
    double GetY() const;
    bool SetX(double value);
    bool SetY(double value);

    void Init(double a, double b);
    void Read();
    void Display() const;
    double Mult() const;

    string toString() const;

    Pair& operator=(const Pair& p);
    Pair& operator++();
    Pair operator++(int);
    Pair& operator--();
    Pair operator--(int);
};