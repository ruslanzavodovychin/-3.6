#include <iostream>
#include <clocale>

#include "B1.h"
#include "B2.h"
#include "D1.h"
#include "D2.h"
#include "D3.h"

using namespace std;

int main()
{
    setlocale(LC_ALL, "uk_UA");

    B1 objB1(10);
    B2 objB2(20);

    D1 objD1(11, 21, 31);
    D2 objD2(12, 22, 32, 42);
    D3 objD3(13, 23, 33, 43);

    cout << "ROZMIR OBIEKTIV:" << endl;

    cout << "B1: " << sizeof(objB1) << " bait" << endl;
    cout << "B2: " << sizeof(objB2) << " bait" << endl;
    cout << "D1: " << sizeof(objD1) << " bait" << endl;
    cout << "D2: " << sizeof(objD2) << " bait" << endl;
    cout << "D3: " << sizeof(objD3) << " bait" << endl;

    cout << "\nINFORMACIA PRO OBIEKTY:\n" << endl;

    objB1.show();

    cout << endl;
    objB2.show();

    cout << endl;
    objD1.show();

    cout << endl;
    objD2.show();

    cout << endl;
    objD3.show();

    return 0;
}