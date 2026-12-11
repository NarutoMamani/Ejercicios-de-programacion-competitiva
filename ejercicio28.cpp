#include <iostream>
using namespace std;
int main() {
    int a,b,c=0;
    cin>>a;
    b=a;
    while (b!=0) {
        c=c*10+(b%10);
        b/=10;
    }
    if (a==c) cout<<"capicua"<<endl;
    else cout<<"no capicua"<<endl;
    return 0;
}