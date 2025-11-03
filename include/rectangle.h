#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "figure.h"
#include "point.h"
#include <algorithm> 
#include <memory>

template<Scalar T>
class Rectangle : public Figure<T> {
public:

    Rectangle() : vertex(std::make_unique<Point<T>>(T{}, T{})), width(0.0), height(0.0) {}

    Rectangle(T x, T y, T w, T h) 
            : vertex(std::make_unique<Point<T>>(T{}, T{})), width(w), height(h) {
        if (width < T{} || height < T{}) {
            throw std::invalid_argument("Ширина и высота прямоугольника не могут быть отрицательными!");
        }
    }

    double area() const {
        return static_cast<double>(width) * static_cast<double>(height);
    }

    Point<T> center() const {
        return Point<T>(vertex->get_x() + width / T(2), vertex->get_x() + height / T(2));
    }

    void print(std::ostream& os) const {
        double x = vertex->get_x();
        double y = vertex->get_y();
        os << "Прямоугольник: (" << x << ", " << y << "), ("
        << x << ", " << y + height << "), (" 
        << x + width << ", " << y + height << "), (" 
        << x + width << ", " << y << ")";
    }

    void read(std::istream& is) {
        T x, y, w, h;
        is >> x >> y >> w >> h;
        if (w < T{} || h < T{}) {
            throw std::invalid_argument("Ширина и высота прямоугольника не могут быть отрицательными!");
        }
        vertex = std::make_unique<Point<T>>(x, y);
        width = w;
        height = h;
    }

    Rectangle(const Rectangle& other)
        : vertex(std::make_unique<Point<T>>(other.vertex->get_x(), other.vertex->get_y())), width(other.width), height(other.height) {}

    Rectangle& operator=(const Rectangle& other) {
        if (this != &other) {
            vertex = std::make_unique<Point<T>>(other.vertex->get_x(), other.vertex->get_y());
            width = other.width;
            height = other.height;
        }
        return *this;
    }

    Rectangle(Rectangle&& other) noexcept
        : vertex(std::move(other.vertex)), width(other.width), height(other.height) {}

    Rectangle& operator=(Rectangle&& other) noexcept {
        if (this != &other) {
            vertex = std::move(other.vertex);
            width = other.width;
            height = other.height;
        }
        return *this;
    }

    bool operator==(const Rectangle& other) const {
        return vertex->get_x() == other.vertex->get_x() && vertex->get_y() == other.vertex->get_y() && width == other.width_ && height == other.height;
    }

    operator double() const {
        return area();
    }

private:
    std::unique_ptr<Point<T>> vertex; 
    T width;
    T height;
};

#endif


