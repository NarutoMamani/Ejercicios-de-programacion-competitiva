#include <iostream>
using namespace std;
int main() {
    int a,b,d=0, e=0;
    cin>>a>>b;
    for (int i=1; i<a; i++) {
        if (a%i==0) d+=i;
    }
    for (int i=1;i<b;i++) {
        if (b%i==0) e+=i;
    }
    if (d==b && e==a) cout<<"amigos";
    else cout<<"no amigos";
    return 0;
}