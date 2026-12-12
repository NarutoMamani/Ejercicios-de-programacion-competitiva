#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b;
    int d[a][b];
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            cin >> d[i][j];
        }
    }
    cin >> c;
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            cout << d[i][j] * c << " ";
        }
        cout << "\n";
    }
    return 0;
}