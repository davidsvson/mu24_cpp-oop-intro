#include "dog.h"
#include <iostream>

Dog::Dog(const std::string& name, const std::string& breed, int age) 
    : name(name), breed(breed), age(age) {
        data = new int[10];
    }

Dog::~Dog() {
    delete[] data;
}


void Dog::bark() {
    std::cout << name << "barks!" << std::endl;
}

void Dog::eat() {
    std::cout << name << "eat!" << std::endl;
}