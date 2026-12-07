#include "D1.h"
#include <iostream>

D1::D1(int b1, int b2, int d1)
    : B1(b1), B2(b2), d1(d1)
{
}

D1::~D1()
{
}

void D1::show() const
{
    std::cout << "D1:" << std::endl;

    B1::show();
    B2::show();

    std::cout << "d1 = " << d1 << std::endl;
}