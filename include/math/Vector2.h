// Vector2.h
#ifndef VECTOR2_H
#define VECTOR2_H

class Vector2
{
    public:
        double x;
        double y;

        Vector2();
        Vector2(double x, double y); 
        
        Vector2 operator+(const Vector2 &v) const;
        Vector2 operator-(const Vector2 &v) const;
        Vector2& operator+=(const Vector2 &v);
        Vector2& operator-=(const Vector2 &v);
        Vector2 operator*(const double k);
        Vector2 operator/(const double k);
        double magnitude() const;
        double magnitudeSquared() const;
        void normalize();           // normalize the vector 
        Vector2 normalized() const; // return the normalization of the
        void invert();
        void display() const;
};

Vector2 operator*(const double k, Vector2 &v);

#endif // VECTOR2_H