#include <iostream>
using namespace std;

int main() {
    int num;
    cout<<"Enter the number: ";
    cin>>num;

    try {
        if (num==0) {
            throw 0;
        }
        if (num<0) {
            throw "Negative number";
        }
        cout<<"Valid number";
    }
    catch (const char* ghj) {
        cout<<ghj<<endl;
    }
    catch (int ghk) {
        cout<<ghk<<endl;
    }
    return 0;
}