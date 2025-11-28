#include <iostream>
using namespace std;

int main() {
    int num;
    cout<<"Enter the number: ";
    cin>>num;

    try {
        if (num%2!=0) {
            throw "Error";
        }
        cout<<"Even";
    }
    catch (const char* arr) {
        cout<<arr;
    }
    return 0;
}
