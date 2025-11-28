#include <iostream>
using namespace std;

int main() {
    int num;
    cout<<"Enter the number: ";
    cin>>num;

    try {
        if (num<0) {
            throw "Negative values not allowed";
        }
        cout<<num*num;
    }
    catch (const char* arr) {
        cout<<arr;
    }
    return 0;
}