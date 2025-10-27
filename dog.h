#ifndef DOG_H
#define DOG_H

#include <string>

class Dog {
    public:
        Dog(const std::string& name, const std::string& breed, int age);
        ~Dog();

        void bark();
        void eat();

    private:
        std::string name;
        std::string breed;
        int age;
        int* data;    
};

#endif