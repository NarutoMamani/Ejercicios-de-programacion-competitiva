#include <iostream>
using namespace std;
 
int binaria(int a[], int ini, int fin, int x){
    if(ini>fin)
        return -1;
    int m=(ini+fin)/2;
    if(a[m]==x)
        return m;
    if(a[m]<x)
        return binaria(a,m+1,fin,x);
    return binaria(a,ini,m-1,x);
}
 
int main() {
    int n,a[100],x,pos;
    cin >> n;
    for(int i=0; i<n; i++)
        cin >> a[i];
    cin >> x;
    pos=binaria(a,0,n-1,x);
    if(pos==-1)
        cout << "no se encontro";
    else
        cout << "esta en la posicion " << pos;
    return 0;
}