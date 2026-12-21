// Demonstrate a simple memory leak in C++
// c++ MemLeak.cpp -o MemLeak && ./MemLeak
// Author: Jason Hodges

#include <iostream>
using namespace std;

void createLeak(){

    // allocate space for array of 10 integers, and print pointer to heap address
    int* aryPtr = new int[10];
    cout << aryPtr << endl;
    // no "delete" is present to free memory held by aryPtr
}

int main(){

    createLeak();
}