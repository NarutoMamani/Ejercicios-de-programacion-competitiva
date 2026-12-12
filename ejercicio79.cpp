#include <iostream>
#include <string>
using namespace std;

struct s {
    string a;
    float b;
    int c;
};

int main() {
    int a;
    cin >> a;
    s b[a], c;
    for (int i = 0; i < a; i++) cin >> b[i].a >> b[i].b >> b[i].c;
    for (int i = 0; i < a - 1; i++) {
        for (int j = 0; j < a - i - 1; j++) {
            if (b[j].a > b[j + 1].a || 
               (b[j].a == b[j + 1].a && b[j].b < b[j + 1].b) ||
               (b[j].a == b[j + 1].a && b[j].b == b[j + 1].b && b[j].c > b[j + 1].c)) {
                c = b[j];
                b[j] = b[j + 1];
                b[j + 1] = c;
            }
        }
    }
    for (int i = 0; i < a; i++) {
        cout << b[i].a << " " << b[i].b << " " << b[i].c << "\n";
    }
    return 0;
}