#pragma once
#include "Pair.h"
#include <iostream>
#include <cmath>
#include <sstream>
using namespace std;

class Elipse {
private:
    Pair pair;

public:
    Elipse();
    Elipse(const Pair& p);
    Elipse(const Elipse& e);

    Pair GetPair() const;
    void SetPair(const Pair& p);

    void Init(const Pair& p);
    void Read();
    void Display() const;
    double Area() const;
    double Perimeter() const;
    string toString() const;

    Elipse& operator=(const Elipse& e);
    Elipse& operator++();
    Elipse operator++(int);
    Elipse& operator--();
    Elipse operator--(int);
};