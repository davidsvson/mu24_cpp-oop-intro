
#include "dog.h"

void heapDog() {
    Dog dog1("Buster", "Boxer", 5);
    Dog* dog2 = new Dog("Luna", "Golden Retriver", 3);

   delete dog2;
}



int main() {
    //Dog dog1 = Dog("Buster", "Boxer", 5);

    // deklaration utan "new" -> lagrar på stacken (minne frigörs automatiskt)
    Dog dog1("Buster", "Boxer", 5);
    dog1.bark();

    // deklaration med "new" -> lagrar på heapen (minna måste frigöras)
    Dog* dog2 = new Dog("Luna", "Golden Retriver", 3);
    dog2->bark();
    
    heapDog();


    delete dog2;
    dog2 = nullptr;

    return 0;
}



// Rectangle klass - area function

//