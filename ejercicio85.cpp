#include <iostream>
using namespace std;

int main() {
    int a, b, c = 0, d, e = -1, f;
    cin >> a;
    int g[a];
    for (int i = 0; i < a; i++) cin >> g[i];
    cin >> b;
    d = a - 1;
    while (c <= d) {
        f = c + (d - c) / 2;
        if (g[f] == b) {
            e = f;
            d = f - 1;
        } else if (g[f] < b) {
            c = f + 1;
        } else {
            d = f - 1;
        }
    }
    cout << e;
    return 0;
}