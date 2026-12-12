#include <iostream>
using namespace std;
int main() {
    int a,b,x,y,r,m;
    cin >> a >> b;
    x=a;
    y=b;
    while (y!=0) {
        r=x%y;
        x=y;
        y=r;
    };
    m=a/x*b;
    cout << m << endl;
    return 0;
}