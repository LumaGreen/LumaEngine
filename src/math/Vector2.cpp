#include <iostream>
#include <cmath>
#include "math/Vector2.h"

// Constructors
Vector2::Vector2():
    x(0.0), y(0.0)
{    
}

Vector2::Vector2(double x, double y):
    x(x), y(y)
{
}


// Arithmetic operators
Vector2 Vector2::operator+(const Vector2& v) const
{
    return Vector2(x + v.x, y + v.y);
}

Vector2 Vector2::operator-(const Vector2& v) const
{
    return Vector2(x - v.x, y - v.y);
}

Vector2& Vector2::operator+=(const Vector2& v)
{
    x += v.x;
    y += v.y;

    return *this;
}

Vector2& Vector2::operator-=(const Vector2& v)
{
    x -= v.x;
    y -= v.y;

    return *this;
}

Vector2 Vector2::operator*(const double k)
{
    return Vector2(k * x, k * y);
}

Vector2 operator*(const double k, Vector2& v)
{
    return Vector2(k * v.x, k * v.y);
}


Vector2 Vector2::operator/(const double k)
{
    if (k == 0.0) throw std::invalid_argument("Division by zero");
    
    return Vector2(x / k, y / k);
}


// Comparison operators
bool Vector2::operator==(const Vector2& v) const
{
    return (x == v.x) && (y == v.y);
}

bool Vector2::operator!=(const Vector2& v) const
{
    return (x != v.x) || (y != v.y);
}

// Vector mathematics
double Vector2::magnitude() const
{
    return std::sqrt(x * x + y * y);
}

double Vector2::magnitudeSquared() const
{
    return x * x + y * y;
}

void Vector2::normalize()
{
    double mag = this->magnitude();
    if (mag != 0)
    {
        x /= mag;
        y /= mag;
    }
}

Vector2 Vector2::normalized() const
{
    double mag = this->magnitude();
    if (mag != 0)
    {
        return Vector2(x / mag, y / mag);
    }
    else
    {
        return *this; // 0 vector (Vector2(0,0))
    }
}

void Vector2::invert()
{
    x = -x;
    y = -y;
}


// Utility functions
void Vector2::display() const
{
    std::cout << "(" << x << "," << y << ")" << "\n";
}
