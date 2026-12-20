#include <iostream>
#include "math/Vector2.h"

int main()
{
    Vector2 a;
    Vector2 b(3.0, 4.0);

    std::cout << "Vector a: " << "(" << a.x << "," << a.y << ")" << std::endl;
    std::cout << "Vector b: " << "(" << b.x << "," << b.y << ")" << std::endl;

    return 0;
}