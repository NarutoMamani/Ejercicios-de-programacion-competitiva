#include <iostream>
using namespace std;
int main() {
    int a,b=2;
    cin >>a;

    while (a>1) {
        if (a%b==0) {
            cout <<b<< " ";
            a=a/b;
        } else {
            b++;
        }
    }

    return 0;
}
