// Connor Johnson
// CSC.1202.501
// December 2, 2026

#include <iostream>
#include <cmath> 

using namespace std;


template <typename T>
T half(T value)
{
    return value / 2.0;
}


int half(int value)
{
    
    return static_cast<int>(round(static_cast<double>(value) / 2.0));
}


