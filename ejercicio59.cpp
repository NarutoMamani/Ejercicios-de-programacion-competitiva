#include <iostream>
using namespace std;

int main() {
    int n,k,u;
    cin >>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    cin >> k;

    k = k%n;
    for (int r=0;r<k;r++) {
        u = a[n-1];
        for (int i=n-1;i>0;i--) {
            a[i] = a[i-1];
        }
        a[0] = u;
    }

    for(int i=0;i<n;i++){
        cout << a[i] << " ";
    }

    return 0;
}
