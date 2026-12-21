// Demonstrate pointer use in C++
// c++ Pointers.cpp -o Pointers && ./Pointers
// Author: Jason Hodges

#include <iostream>
using namespace std;

int main(){

    // declaring a variable and printing it's value
    int number = 100;
    cout << "value of number: " << number << endl;

    // printing memory address of number
    cout << "memory address of number: " << &number << endl << endl;



    // declaring int pointer and assigning value
    int* ptr;
    *ptr = 5;

    //print value of ptr
    cout << "value of ptr: " << ptr << endl;

    // print value stored in ptr
    cout << "value stored in ptr " << *ptr << endl;
}