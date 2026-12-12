#include <iostream>
using namespace std;
int main() {
    int n,a[100],aux;
    cin >> n;
    for(int i=0; i<n; i++)
        cin >> a[i];
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-1-i; j++){
            if(a[j]<a[j+1]){
                aux=a[j];
                a[j]=a[j+1];
                a[j+1]=aux;
            }
        };
    };
    for(int i=0; i<n; i++)
        cout << a[i] <<" ";
    return 0;
}