#include <iostream>
using namespace std;
int main() {
    int a;
    cin >> a;
    a=a%2;
    if(a==1)
        cout << "impar";
    else
        cout << "par";
    return 0;
};