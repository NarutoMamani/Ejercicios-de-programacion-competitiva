#include <iostream>
using namespace std;
int main() {
    int n,a[100],my,mn;
    cin >> n;
    for(int i=0; i<n; i++){
        cin >> a[i];
    };
    my=a[0];
    mn=a[0];
    for(int i=1; i<n; i++){
        if(a[i]>my)
            my=a[i];
        if(a[i]<mn)
            mn=a[i];
    };
    cout << my << " " << mn << endl;
    return 0;
}