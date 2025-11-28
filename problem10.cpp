#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter the number: ";
    cin >> n;

    try {
        if (n == 0) {
            throw 0;
        }
    }
    catch (const char* arr) {
        cout<<"Done";
    }
    cout<<"Done"<<endl;
    return 0;
}
