#include <iostream>
#include "math/Vector2.h"

int main()
{
    Vector2 a;
    a.x = 1.0;
    a.y = -1.0;
    Vector2 b(3.0, 4.0);

    std::cout << "a = ";
    a.display();

    std::cout << "b = ";
    b.display();

    Vector2 c = a + b; // c = a.operator+(b)

    std::cout << "c = a + b = ";
    c.display();

    a += b;

    std::cout << "a +=b = ";
    a.display();

    Vector2 d = a - b;

    std::cout << "d = a - b = ";
    d.display();

    d -= a;

    std::cout << "d -= a = ";
    d.display();
    
    std::cout << "magnitude of d = " << d.magnitude() << std::endl;
    std::cout << "magnitude squared of d = " << d.magnitudeSquared() << std::endl;

    d.invert();
    
    std::cout << "d = -d :";
    d.display();

    Vector2 e =  2.0 * d;

    std::cout << "e = 2 * d : ";
    e.display();

    Vector2 f = e / 2.0;
    
    std::cout << "f = e / 2.0 : ";
    f.display();
    
    Vector2 g = Vector2(2.0, 1.0);
    g.normalize();
    //g.display();
    Vector2 h = g.normalized();
    h.display();
    std::cout << "magnitude of h = " << h.magnitude() << std::endl;

    bool gh = (g != h);
    bool gg = (g != g);

    std::cout << "g != h: " << gh << std::endl;
    std::cout << "g != g: " << gg << std::endl;

    return 0;
}