#include <iostream>
using namespace std;

void testfunction() {
    throw "Error!";
}

int main() {
    try {
        testfunction();
    }
    catch (const char* arr) {
        cout<<"Caught in main: "<<arr;
    }
    return 0;
}