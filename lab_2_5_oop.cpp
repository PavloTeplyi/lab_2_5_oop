#include <iostream>
#include "Pair.h"
#include "Elipse.h"
using namespace std;

int main()
{
    Pair p1;
    Pair p2(3, 4);
    Pair p3(p2);

    p1.Display();
    p2.Display();
    p3.Display();

    ++p1;
    p2++;
    p1.Display();
    p2.Display();

    Elipse e1;
    Elipse e2(p2);
    Elipse e3(e2);

    e1.Display();
    e2.Display();
    e3.Display();

    ++e1;
    e2++;
    e1.Display();
    e2.Display();

    cout << "Size of Pair: " << sizeof(Pair) << endl;
    cout << "Size of Elipse: " << sizeof(Elipse) << endl;

    return 0;
}