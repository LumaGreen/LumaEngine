#include <cassert>
#include "math/Vector2.h"

void testDefaultConstructor()
{
    Vector2 v;
    assert(v.x == 0.0);
    assert(v.y == 0.0);    
}

void testParametrizedConstructor()
{
    Vector2 v(3.0, -5.0);
    assert(v.x == 3.0);
    assert(v.y == -5.0);
}

int main()
{
    testDefaultConstructor();  
    testParametrizedConstructor();

    return 0;
}