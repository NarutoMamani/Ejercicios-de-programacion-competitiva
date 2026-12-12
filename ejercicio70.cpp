#include <iostream>
using namespace std;

int main() {
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    if (b != c) return 0;
    int e[a][b], f[c][d], g[a][d] = {0};
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) cin >> e[i][j];
    }
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < d; j++) cin >> f[i][j];
    }
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < d; j++) {
            g[i][j] = 0;
            for (int k = 0; k < b; k++) {
                g[i][j] += e[i][k] * f[k][j];
            }
            cout << g[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}