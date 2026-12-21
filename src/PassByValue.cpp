// code example demonstrating pass by value in C++
// c++ PassByValue.cpp -o PassByValue && ./PassByValue
// Author: Jason Hodges

#include <iostream>
using namespace std;

// pass by value function
int addOne(int inputNum){
    inputNum++;
    return(inputNum);
}

// main
int main(){
    int usrNum;

    // take user input int
    cout << "Please enter an integer: ";
    cin >> usrNum;
    cout << "you entered: " << usrNum;

    // send usrNum to addOne function by value, taking note that usrNum did not actually change
    cout << "\n\nadding one to your integer: " << addOne(usrNum);
    cout << "\noriginal value still: " << usrNum;
    cout << "\n";

}