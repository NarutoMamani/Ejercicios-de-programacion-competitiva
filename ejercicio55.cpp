#include <iostream>
using namespace std;
int main() {
    int a,b,c=0,d=0,e=0;
    cin>>a;
    int f[a];
    for (int i=0;i<a;i++) {
        cin>>f[i];
        if (f[i]>0) c++;
        else if (f[i]<0) d++;
        else e++;
    }
    cout<<c<<" "<<d<<" "<<e<<endl;
    return 0;
}