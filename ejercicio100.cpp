#include <iostream>
#include <string>
using namespace std;

struct s {
    int a;
    string b;
    float c;
};

int main() {
    int a;
    cin >> a;
    s *b = new s[a];
    for (int i = 0; i < a; i++) {
        cin >> b[i].a >> b[i].b >> b[i].c;
    }
    for (int i = 0; i < a; i++) {
        cout << b[i].a << " " << b[i].b << " " << b[i].c << "\n";
    }
    delete[] b;
    return 0;
}