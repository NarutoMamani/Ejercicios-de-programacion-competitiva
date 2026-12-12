#include <iostream>
using namespace std;
int main() {
    int n,a[100],x,j;
    cin >> n;
    for(int i=0; i<n; i++)
        cin >> a[i];
    for(int g=n/2; g>0; g=g/2){
        for(int i=g; i<n; i++){
            x=a[i];
            j=i;
            while (j>=g && a[j-g]>x) {
                a[j]=a[j-g];
                j=j-g;
            };
            a[j]=x;
        };
    };
    for(int i=0; i<n; i++)
        cout << a[i] <<" ";
    return 0;
}