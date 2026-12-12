#include <iostream>
using namespace std;

int main() {
    int a, b = 0;
    cin >> a;
    int c[a][a];
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < a; j++) {
            cin >> c[i][j];
            if (i + j == a - 1) b += c[i][j];
        }
    }
    cout << b;
    return 0;
}