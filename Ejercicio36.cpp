#include <iostream>
using namespace std;
int main() {
    int n,s=0;
    cin >> n;
    for(int i=1; i<n; i++){
        if(n%i==0)
            s=s+i;
    };
    if(s==n && n>0)
        cout << "es perfecto";
    else
        cout << "no es perfecto";
    return 0;
}