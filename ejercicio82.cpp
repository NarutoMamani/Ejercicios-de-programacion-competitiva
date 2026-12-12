#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a;
    int c[a];
    for (int i = 0; i < a; i++) cin >> c[i];
    cin >> b;
    for (int i = 0; i < a; i++) {
        if (c[i] == b) cout << i << " ";
    }
    return 0;
}