#ifndef TRAPEZOID_H
#define TRAPEZOID_H

#include "figure.h"
#include <algorithm> 

template<Scalar T>
class Trapezoid : public Figure<T> {
public:
    Trapezoid(): vertex(std::make_unique<Point<T>>(T{}, T{})), a(T{}), b(T{}),height(T{}) {}

    Trapezoid(T x, T y, T a, T b, T height) 
            : vertex(std::make_unique<Point<T>>(T{}, T{})), a(a), b(b), height(height) {
        if (a < T{} || b < T{} || height < T{}) {
            throw std::invalid_argument("Основания и высота трапеции не могут быть отрицательными!");
        }
    }

    double area() const {
        return 0.5 * static_cast<double>(a + b) * static_cast<double>(height);
    }

    Point<T> center() const {
        T x = vertex->get_x() + a / T(2);
        T y_center = vertex->get_y() + (height * (a + T(2) * b)) / (T(3) * (a + b));
        return Point<T>(x, y_center);
    }

    void print(std::ostream& os) const {
        T x = vertex->get_x();
        T y = vertex->get_y();
        T offset = (a - b) / T(2); 
        
        os << "Трапеция: (" << x << ", " << y << "), "           
        << "(" << x + offset << ", " << y + height << "), " 
        << "(" << x + offset + b << ", " << y + height << "), " 
        << "(" << x + a << ", " << y << ")";                
    }

    void read(std::istream& is) {
        T x, y, a, b, h;
        is >> x >> y >> a >> b >> height;
        
        if (a < T{} || b < T{} || height < T{}) {
            throw std::invalid_argument("Основания и высота трапеции не могут быть отрицательными!");
        }
        
        vertex = std::make_unique<Point<T>>(x, y);
        a = a;
        b = b;
        height = h;
    }


    Trapezoid(const Trapezoid& other)
        : vertex(std::make_unique<Point<T>>(other.vertex->get_x(), other.vertex->get_y())), a(other.a), b(other.b), height(other.height){}

    Trapezoid& operator=(const Trapezoid& other) {
        if (this != &other) {
            vertex = std::make_unique<Point<T>>(other.vertex->get_x(), other.vertex->get_y());
            a = other.a;
            b = other.b;
            height = other.height;
        }
        return *this;
    }

    Trapezoid(Trapezoid&& other) noexcept
        : vertex(std::move(other.vertex)), a(other.a), b(other.b), height(other.height) {}

    Trapezoid& operator=(Trapezoid&& other) noexcept {
        if (this != &other) {
            vertex = std::move(other.vertex);
            a = other.a;
            b = other.b;
            height = other.height;
        }
        return *this;
    }

    bool operator==(const Trapezoid& other) const {
        return vertex->get_x() == other.vertex->get_x() && vertex->get_y() == other.vertex->get_y() && a == other.a && b == other.b && height == other.height;
    }

    operator double() const {
        return area();
    }

private:
    std::unique_ptr<Point<T>> vertex; 
    T a;
    T b;
    T height;
};

#endif