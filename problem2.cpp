#include <iostream>
using namespace std;

int main() {
    int arr[5]={10, 20, 30, 40 ,50};
    int n;
    cout<<"Enter index: ";
    cin>>n;
    try {
        if (n>4 || n<0) {
            throw "Invalid index!";
        }
        cout<<arr[n];
    }
    catch (const char* err) {
        cout<<err;
    }
    return 0;
}