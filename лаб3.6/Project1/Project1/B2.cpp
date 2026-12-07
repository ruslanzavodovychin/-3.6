#include "B2.h"
#include <iostream>

B2::B2(int value)
{
    b2 = value;
}

B2::~B2()
{
}

void B2::show() const
{
    std::cout << "B2: b2 = " << b2 << std::endl;
}