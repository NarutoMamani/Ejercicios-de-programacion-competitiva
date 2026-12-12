#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a;
    int d[a];
    for (int i = 0; i < a; i++) cin >> d[i];
    for (int i = 0; i < a - 1; i++) {
        b = i;
        for (int j = i + 1; j < a; j++) {
            if (d[j] < d[b]) b = j;
        }
        c = d[i];
        d[i] = d[b];
        d[b] = c;
    }
    for (int i = 0; i < a; i++) cout << d[i] << " ";
    return 0;
}