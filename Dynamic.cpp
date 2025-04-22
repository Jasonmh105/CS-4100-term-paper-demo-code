// Demonstrate dynamic memory allocation and deallocation in C++
// c++ Dynamic.cpp -o Dynamic && ./Dynamic
// Author: Jason Hodges

#include <iostream>
using namespace std;

int main(){

    // place int onto stack so that location is known
    int stackVariable;
    cout << "location of stack: " << &stackVariable << endl;

    // place int into heap so that location is known
    int *heapVariable = new int;
    cout << "location of heap: " << heapVariable << "\n\n";

    // must delete dynamically allocated space
    delete heapVariable;



    // Space for 10 integers is allocated, and then stored into intPtr pointer
    int *arrayPtr = new int[10];

    // locations of each integer allocated are printed
    for(int i = 0; i < 10; i++){
        cout << "location of integer "<< i+1 << ": "<< &arrayPtr[i] << endl;
    }
    // must delete dynamically allocated space
    delete[] arrayPtr;
}