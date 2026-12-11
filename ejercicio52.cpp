#include <iostream>
using namespace std;
int main() {
    int a,b,c=0;
    cin>>a;
    int d[a];
    for (b=0;b<a;b++) {
        cin>>d[b];
        c+=d[b];
    }
    cout<<c;
    return 0;
}