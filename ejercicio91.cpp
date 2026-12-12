#include <iostream>
using namespace std;

int main() {
    int a, *b;
    cin >> a;
    b = &a;
    cout << *b << "\n" << b;
    return 0;
}