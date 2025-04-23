// Demonstrate a smart pointer use with unique_ptr in C++
// c++ SmartPtr.cpp -o SmartPtr && ./SmartPtr
// Author: Jason Hodges

#include <iostream>
#include <memory>
using namespace std;

int main(){

    // create unique_ptr of type int called mySmartPtr
    unique_ptr<int> mySmartPointer(new int);

    // derefernce mySmartPointer to assign value of int it points to, then print that value
    *mySmartPointer = 5;
    cout << *mySmartPointer << endl;

    // print address that contains mySmartPointer
    cout << mySmartPointer.get() << endl;
}