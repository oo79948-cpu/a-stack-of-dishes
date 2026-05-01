#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include "../src/dish.hpp"

TEST_CASE( "initial size is empty" ) {
    DishStack stack;
    REQUIRE( stack.size() == 0 );
}

TEST_CASE( "can push and pop a dish" ) {
    DishStack stack;
    Dish one_dish = Dish("A dish with one fish pattern on it");
    stack.push(one_dish);
    REQUIRE( stack.size() == 1 );
    Dish popped_dish = stack.pop();
    REQUIRE( one_dish.get_description() == popped_dish.get_description());
    REQUIRE( stack.size() == 0 );
}

TEST_CASE( "can push and pop multiple dishes" ) {
    DishStack stack;
    Dish one_dish = Dish("A dish with one fish pattern on it");
    Dish two_dish = Dish("A dish with two fish patterns on it");
    Dish red_dish = Dish("A dish with a red fish pattern on it");
    Dish blue_dish = Dish("A dish with a blue fish pattern on it");
    stack.push(one_dish);
    stack.push(two_dish);
    stack.push(red_dish);
    stack.push(blue_dish);
    REQUIRE( stack.size() == 4 );
    Dish popped_dish = stack.pop();
    REQUIRE( blue_dish.get_description() == popped_dish.get_description());
    REQUIRE( stack.size() == 3 );
}

TEST_CASE( "can push and peek multiple dishes" ) {
    DishStack stack;
    Dish one_dish = Dish("A dish with one fish pattern on it");
    Dish two_dish = Dish("A dish with two fish patterns on it");
    Dish red_dish = Dish("A dish with a red fish pattern on it");
    Dish blue_dish = Dish("A dish with a blue fish pattern on it");
    stack.push(one_dish);
    stack.push(two_dish);
    stack.push(red_dish);
    stack.push(blue_dish);
    REQUIRE( stack.size() == 4 );
    Dish peeked_dish = stack.peek();
    REQUIRE( blue_dish.get_description() == peeked_dish.get_description());
    REQUIRE( stack.size() == 4 );
}

TEST_CASE( "can add max dishes" ) {
    DishStack stack;
    Dish test_dish = Dish("A dish");
    for (int i = 0; i < stack.getMaxSize(); i++) {
        stack.push(test_dish);
    }
    REQUIRE(stack.size() == stack.getMaxSize());
}

