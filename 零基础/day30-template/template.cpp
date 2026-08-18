//
// Created by secon on 2025/1/30.
//

#include "template.h"

template<>
void printValue<int*>( int* const& value)
{
std::cout << "Specialized print for int*: " << *value << std::endl;
}

void printAll(){
    std::cout << std::endl;
}

