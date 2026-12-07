#include "B1.h"
#include <iostream>

B1::B1(int value)
{
    b1 = value;
}

B1::~B1()
{
}

void B1::show() const
{
    std::cout << "B1: b1 = " << b1 << std::endl;
}