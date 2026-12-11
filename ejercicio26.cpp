#include <iostream>
using namespace std;

int main() {
    int a,b=0;
    cin >>a;
    if (a==0) {
        b=1;
    } else {
        while (a!=0) {
            a = a/10;
            b++;
        }
    }

    cout <<b<< endl;

    return 0;
}
