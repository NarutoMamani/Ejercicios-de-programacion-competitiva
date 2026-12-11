#include <iostream>
using namespace std;
int main() {
    int a,b,d,e=0;
    cin>>a>>b;
    for (int i=a;i<=b;i++) {
        int f = 0;
        for (int j=1;j<=i;j++) {
            if (i%j==0)f++;
        }
        if (f==2) {
            if (e!=0 && i-e==2) cout <<e<<" "<<i<<endl;
            e=i;
        }
    }
    return 0;
}