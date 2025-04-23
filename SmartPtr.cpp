// Demonstrate a smart pointer use with unique_ptr in C++
// c++ SmartPtr.cpp -o SmartPtr && ./SmartPtr
// Author: Jason Hodges

#include <iostream>
#include <memory>
using namespace std;

int* allocateWithSmartPtr(){
    // create unique_ptr of type int called mySmartPtr
    unique_ptr<int> mySmartPointer(new int);

    // derefernce mySmartPointer to assign value of int it points to, then print that value
    *mySmartPointer = 5;
    cout << "value held in smart pointer: " << *mySmartPointer << endl;

    // print address that contains mySmartPointer
    cout << "memory address of smart pointer: " << mySmartPointer.get() << endl;

    // returns memory address that smart pointer occupied (will be freed when mySmartPointer goes out of scope at end of function instance)
    return mySmartPointer.get();
}

int main(){

    // call allocateWithSmartPtr function to create unique_ptr, and store memory address it occupied in holdPointer
    int* holdPointer = allocateWithSmartPtr();

    // after the function goes out of scope, mySmartPointer is freed automatically, so its memory address should return to default int* value 0
    cout << "\nvalue held in address originally occupied by mySmartPointer: " << *holdPointer << endl;

    // print memory address of holdPointer, which should be the same as mySmartPointer
    cout << "memory address of holdPointer: " << holdPointer << endl;

}