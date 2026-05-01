#include "dish.hpp"
#include <stdexcept>

void DishStack::push(Dish dish) {
    if (index >= STACK_SIZE - 1) {
        throw std::out_of_range("Don't stack so many dishes!");
    }
    index++;
    dishes[index] = dish;
}

Dish DishStack::pop() {
    if (index < 0) {
        throw std::out_of_range("You have no dishes to pop!");
    }
    int temp_index = index;
    index--;
    return dishes[temp_index];
}

Dish DishStack::peek() {
    if (index < 0) {
        throw std::out_of_range("You have no dishes to peek!");
    }
    return dishes[index];
}

int DishStack::size() {
    return index + 1;
}
