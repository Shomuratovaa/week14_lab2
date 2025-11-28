#include <iostream>
using namespace std;

int main() {
    int num;
    cout<<"Enter number: ";
    cin>>num;

    try {
        if (num>100) {
            throw "Error: ";
        }
        cout<<num;
    }
    catch (const char* arr) {
        cout<<arr<<num;
    }
    return 0;
}