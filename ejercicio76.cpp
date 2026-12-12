#include <iostream>
using namespace std;

void f1(int a[], int b, int c, int d) {
    int e = c - b + 1, g = d - c;
    int h[e], l[g];
    for (int i = 0; i < e; i++) h[i] = a[b + i];
    for (int j = 0; j < g; j++) l[j] = a[c + 1 + j];
    int i = 0, j = 0, k = b;
    while (i < e && j < g) {
        if (h[i] <= l[j]) a[k++] = h[i++];
        else a[k++] = l[j++];
    }
    while (i < e) a[k++] = h[i++];
    while (j < g) a[k++] = l[j++];
}

void f2(int a[], int b, int c) {
    if (b < c) {
        int d = b + (c - b) / 2;
        f2(a, b, d);
        f2(a, d + 1, c);
        f1(a, b, d, c);
    }
}

int main() {
    int a;
    cin >> a;
    int b[a];
    for (int i = 0; i < a; i++) cin >> b[i];
    f2(b, 0, a - 1);
    for (int i = 0; i < a; i++) cout << b[i] << " ";
    return 0;
}