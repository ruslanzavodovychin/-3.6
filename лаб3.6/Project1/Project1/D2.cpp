#include "D2.h"
#include <iostream>

D2::D2(int b1, int b2, int d1, int d2)
    : D1(b1, b2, d1), d2(d2)
{
}

D2::~D2()
{
}

void D2::show() const
{
    std::cout << "D2:" << std::endl;

    D1::show();

    std::cout << "d2 = " << d2 << std::endl;
}