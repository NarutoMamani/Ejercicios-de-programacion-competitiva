#include <iostream>
using namespace std;

int main() {
    int a;
    cin >> a;
    int d[a];
    bool e[a] = {false};
    for (int i= 0; i< a; i++) cin >> d[i];
    for (int i= 0; i < a; i++) {
        if (e[i]) continue;
        int f = 1;
        for (int j= i + 1; j < a; j++) {
            if (d[i] == d[j]) {
                e[j] = true;
                f++;
            }
        }
        cout<<d[i]<<" "<<f<<"\n";
    }
    return 0;
}