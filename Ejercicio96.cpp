#include <iostream>
using namespace std;
 
int main() {
    int n;
    int *a;
    cin >> n;
    a=new int[n];
    for(int i=0; i<n; i++)
        cin >> a[i];
    for(int i=0; i<n; i++)
        cout << a[i] <<" ";
    delete[] a;
    return 0;
}