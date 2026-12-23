#include <iostream>
#include "math/Vector2.h"

Vector2::Vector2():
    x(0.0), y(0.0)
{    
}

Vector2::Vector2(double x, double y):
    x(x), y(y)
{
}

Vector2 Vector2::operator+(const Vector2 &v) const
{
    return Vector2(x + v.x, y + v.y);
}

Vector2 Vector2::operator-(const Vector2 &v) const
{
    return Vector2(x - v.x, y - v.y);
}

Vector2& Vector2::operator+=(const Vector2 &v)
{
    x += v.x;
    y += v.y;

    return *this;
}

Vector2& Vector2::operator-=(const Vector2 &v)
{
    x -= v.x;
    y -= v.y;

    return *this;
}

double Vector2::magnitude() const
{
    return std::sqrt(x * x + y * y);
}

double Vector2::magnitudeSquared() const
{
    return x * x + y * y;
}

void Vector2::invert()
{
    x = -x;
    y = -y;
}

void Vector2::display() const
{
    std::cout << "(" << x << "," << y << ")" << "\n";
}
