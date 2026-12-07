#include "D3.h"
#include <iostream>

D3::D3(int b1, int b2, int d1, int d3)
    : D1(b1, b2, d1), d3(d3)
{
}

D3::~D3()
{
}

void D3::show() const
{
    std::cout << "D3:" << std::endl;

    D1::show();

    std::cout << "d3 = " << d3 << std::endl;
}