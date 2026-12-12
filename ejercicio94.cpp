#include <iostream>
using namespace std;

int main() {
    int a;
    cin >> a;
    int b[a], *c = b;
    for (int i = 0; i < a; i++) cin >> *(c + i);
    for (int i = 0; i < a; i++) cout << *(c + i) << " ";
    return 0;
}