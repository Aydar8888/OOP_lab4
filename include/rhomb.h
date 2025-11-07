#ifndef RHOMB_H
#define RHOMB_H

#include "figure.h"
#include <algorithm> 

template<Scalar T>
class Rhomb : public Figure<T> {
public:

    Rhomb() : vertex(std::make_unique<Point<T>>(T{}, T{})), d1(T{}), d2(T{}) {}

    Rhomb(T x, T y, T d1, T d2) 
            : vertex(std::make_unique<Point<T>>(x, y)), d1(d1), d2(d2) {
        if (d1 < T{} || d2 < T{}) {
            throw std::invalid_argument("Диагонали ромба не могут быть отрицательными!");
        }
    }

    double area() const {
        return 0.5 * static_cast<double>(d1) * static_cast<double>(d2);
    }

    Point<T> center() const {
        return Point<T>(vertex->get_x() + d1 / T(2), vertex->get_y());
    }

    void print(std::ostream& os) const {
        T x = vertex->get_x();
        T y = vertex->get_y();
        os << "Ромб: (" << x << ", " << y << "), ("
        << x << ", " << y + d2/2 << "), (" 
        << x + d1 << ", " << y << "), (" 
        << x + d1 / 2 << ", " << y - d2 / 2 << ")";
    }


    void read(std::istream& is) {
        T x, y, diag1, diag2;
        is >> x >> y >> diag1 >> diag2;
        if (diag1 < T{} || diag2 < T{}) {
            throw std::invalid_argument("Диагонали ромба не могут быть отрицательными!");
        }
        vertex = std::make_unique<Point<T>>(x, y);
        d1 = diag1;
        d2 = diag2;
    }

    Rhomb(const Rhomb& other)
        : vertex(std::make_unique<Point<T>>(other.vertex->get_x(), other.vertex->get_y())), d1(other.d1), d2(other.d2) {}

    Rhomb& operator=(const Rhomb& other) {
        if (this != &other) {
            vertex = std::make_unique<Point<T>>(other.vertex->get_x(), other.vertex->get_y());
            d1 = other.d1;
            d2 = other.d2;
        }
        return *this;
    }

    Rhomb(Rhomb&& other) noexcept
        : vertex(std::move(other.vertex)), d1(other.d1), d2(other.d2) {}

    Rhomb& operator=(Rhomb&& other) noexcept {
        if (this != &other) {
            vertex = std::move(other.vertex);
            d1 = other.d1;
            d2 = other.d2;
        }
        return *this;
    }

    bool operator==(const Rhomb& other) const {
        return vertex->get_x() == other.vertex->get_x() && vertex->get_y() == other.vertex->get_y() && d1 == other.d1 && d2 == other.d2;
    }

    operator double() const {
        return area();
    }

private:
    std::unique_ptr<Point<T>> vertex; 
    T d1;
    T d2;
};

#endif