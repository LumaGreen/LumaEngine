// Vector2.h
#ifndef VECTOR2_H
#define VECTOR2_H

class Vector2
{
    public:
        // Coordinates
        double x;
        double y;

        // Constructors
        Vector2();
        Vector2(double x, double y); 
        
        // Arithmetic operators
        Vector2 operator+(const Vector2& v) const;
        Vector2 operator-(const Vector2& v) const;
        Vector2& operator+=(const Vector2& v);
        Vector2& operator-=(const Vector2& v);
        Vector2 operator*(const double k);
        Vector2 operator/(const double k);
        
        // Comparison operators
        bool operator==(const Vector2& v) const;
        bool operator!=(const Vector2& v) const;

        // Vector mathematics
        double magnitude() const;
        double magnitudeSquared() const;
        void normalize();           // normalize the vector 
        Vector2 normalized() const; // return the normalization of the
        void invert();

        // Utility functions
        void display() const;
};

// Non-member operators
Vector2 operator*(const double k, Vector2& v);

#endif // VECTOR2_H