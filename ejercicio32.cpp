#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a,b,c;
    cin >>a>>b;

    for (int i=a;i<=b;i++) {
        if (i<2) continue;
        c=1;
        for (int j=2;j<=sqrt(i);j++) {
            if (i%j==0) {
                c=0;
                break;
            }
        }
        if (c==1) cout <<i<< " ";
    }

    return 0;
}
