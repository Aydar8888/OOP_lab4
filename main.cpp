#include <iostream>
#include <memory>
#include <ostream>
#include "./include/array.h"
#include "./include/figure.h"
#include "./include/rectangle.h"
#include "./include/rhomb.h"
#include "./include/trapezoid.h"


int main() {
    Array<std::shared_ptr<Figure<int>>> figs_int;

    figs_int.add(std::make_shared<Rectangle<int>>(0, 0, 4, 3)); 
    figs_int.add(std::make_shared<Rhomb<int>>(0, 0, 6, 4));    
    figs_int.add(std::make_shared<Trapezoid<int>>(0, 0, 4, 2, 3));

    figs_int.print_all();
    for (size_t i = 0; i < figs_int.get_size(); ++i) {
        std::cout << "Фигура " << i
                  << ", центр: " << figs_int[i]->center()
                  << ", площадь: " << figs_int[i]->area() << "\n";
    }


    std::cout << "===========================================" << std::endl;
    Array<std::shared_ptr<Figure<double>>> figs_double;

    figs_double.add(std::make_shared<Rectangle<double>>(0.0, 0.0, 4.5, 3.2)); 
    figs_double.add(std::make_shared<Rhomb<double>>(0.0, 0.0, 5.7, 3.9));    
    figs_double.add(std::make_shared<Trapezoid<double>>(0.0, 0.0, 4.2, 2.0, 3.0)); 

    for (size_t i = 0; i < figs_double.get_size(); ++i) {
        std::cout << "Фигура " << i
                  << ", центр: " << figs_double[i]->center()
                  << ", площадь: " << figs_double[i]->area() << "\n";
    }

    std::cout << "===========================================" << std::endl;
    Array<Rectangle<int>> rects_int;
    rects_int.add(Rectangle<int>(0, 0, 5, 2));
    rects_int.add(Rectangle<int>(0, 0, 3, 3));

    for (size_t i = 0; i < rects_int.get_size(); ++i) {
        std::cout << "Прямоугольник " << i
                  << ", Площадь = " << rects_int[i].area()
                  << ", Центр = " << rects_int[i].center() << "\n";
    }
    

    std::cout << "===========================================" << std::endl;
    Array<Rectangle<double>> rects_double;
    rects_double.add(Rectangle<double>(0.0, 0.0, 5.5, 2.3));
    rects_double.add(Rectangle<double>(0.0, 0.0, 3.1, 3.4));

    for (size_t i = 0; i < rects_double.get_size(); ++i) {
        std::cout << "Прямоугольник " << i
                  << ", Площадь = " << rects_double[i].area()
                  << ", Центр = " << rects_double[i].center() << "\n";
    }

    return 0;
}

