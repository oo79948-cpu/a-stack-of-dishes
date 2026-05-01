#pragma once
#include <array>
#include <string>

class Dish {
  private:
    std::string description;

  public:
    Dish() {};

    Dish(std::string description) {
      this->description = description;
    }

    std::string get_description() {
      return this->description;
    }
};

class DishStack {
  private:
    static const int STACK_SIZE = 10;
    std::array<Dish, STACK_SIZE> dishes;
    int index = -1;
  public:
    void push(Dish dish);
    Dish pop();
    Dish peek();
    int size();
    int getMaxSize() { return STACK_SIZE; };
};
