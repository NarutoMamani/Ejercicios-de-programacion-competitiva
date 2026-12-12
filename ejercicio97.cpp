#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a;
    int *c = new int[a];
    for (int i = 0; i < a; i++) cin >> c[i];
    cin >> b;
    int *d = new int[b];
    for (int i = 0; i < a; i++) d[i] = c[i];
    delete[] c;
    c = d;
    for (int i = a; i < b; i++) cin >> c[i];
    for (int i = 0; i < b; i++) cout << c[i] << " ";
    delete[] c;
    return 0;
}