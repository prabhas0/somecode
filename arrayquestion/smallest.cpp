#include <iostream>
using namespace std;

int main() {
    int myarray = {10, 20, 30}; // Declare and initialize an array with three elements
    for (int i = 0; i < 3; ++i) {
        ++myarray[i]; // Increment each element by 1
    }
    for (int elem : myarray) {
        cout << elem << '\n'; // Print each element
    }
    return 0;
}