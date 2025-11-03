#ifndef POINT_H
#define POINT_H

#include <concepts>
#include <iostream>

template <typename T>
concept Scalar = std::is_arithmetic_v<T>;

template <Scalar T>
class Point {
public:
    Point() : x(T{}), y(T{}) {}

    Point(T x, T y) : x(x), y(y) {}

    T get_x() const { return x; }
    T get_y() const { return y; }

private:
    T x, y;
};

template <Scalar T>
std::ostream& operator<<(std::ostream& os, const Point<T>& p) {
    os << "(" << p.get_x() << ", " << p.get_y() << ")";
    return os;
}

#endif