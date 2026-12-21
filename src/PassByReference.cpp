// code example demonstrating pass by reference in C++
// c++ PassByReference.cpp -o PassByReference && ./PassByReference
// Author: Jason Hodges

#include <iostream>
using namespace std;

// pass by reference function
void addOne(int &inputNum){
    inputNum++;
}

// main
int main(){
    int usrNum;

    // take user input int
    cout << "Please enter an integer: ";
    cin >> usrNum;
    cout << "you entered: " << usrNum;

    // send usrNum to addOne function by refernce, taking note that usrNum itself has changed
    addOne(usrNum);
    cout << "\n\nadding one to your integer: " << usrNum;
    cout << "\n";

}