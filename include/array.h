#ifndef ARRAY_H
#define ARRAY_H

#include <memory>
#include <stdexcept>
#include <utility>
#include <cstddef>
#include <iostream>

template <typename T>
class Array {
public:

    Array() : Array(4) {}
    Array(size_t cap) 
        : array_size(0), 
          capacity(cap == 0 ? 1 : cap),
          data(std::make_shared<T[]>(capacity)) {}

    ~Array() = default; 

    void add(const T& value) {
        if (!value) return;

        if (array_size >= capacity) {
            size_t new_capacity = capacity * 2;
            std::shared_ptr<T[]> new_data = std::make_shared<T[]>(new_capacity);
            
            for (size_t i = 0; i < array_size; ++i) {
                new_data[i] = std::move(data[i]);
            }

            data = std::move(new_data);
            capacity = new_capacity;
        }

        data[array_size] = value;
        ++array_size;
    }

    void remove(size_t index) {
        if (index >= array_size) {
            throw std::out_of_range("Индекс за пределами массива");
        }

        for (size_t i = index; i < array_size - 1; ++i) {
            data[i] = std::move(data[i + 1]);
        }

        --array_size;
    }

    double total_area() const {
        double sum = 0.0;
        for (size_t i = 0; i < array_size; ++i) {
            if (data[i]) {
                sum += data[i]->area();
            }
        }
        return sum;
    }

    void print_all() const {
        for (size_t i = 0; i < array_size; ++i) {
            if (data[i]) {
                std::cout << *data[i] << "\n"; 
            }
        }
    }

    
    const T& operator[](size_t index) const {
        if (index >= array_size) {
            throw std::out_of_range("Индекс за пределами массива");
        }
        return data[index];
    }

    size_t get_size() const { return array_size; }

private:
    size_t array_size;
    size_t capacity;
    std::shared_ptr<T[]> data;
};

#endif
