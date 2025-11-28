#include <iostream>
#include <string>
using namespace std;

int main() {
    string line;
    cout<<"Enter a string: ";
    getline(cin, line);


    try {
        if (line.size()>10) {
            throw "Too long";
        }
        cout<<line<<endl;
    }
    catch (const char* ghj) {
        cout<<ghj;
    }
    return 0;
}