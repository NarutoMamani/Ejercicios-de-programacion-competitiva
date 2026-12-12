#include <iostream>
using namespace std;

void quicksort(int a[],int izq,int der){
    int i=izq, j=der, t;
    int p = a[(izq+der)/2];

    while (i<=j) {
        while(a[i]<p) i++;
        while(a[j]>p) j--;
        if (i<=j) {
            t = a[i];
            a[i] = a[j];
            a[j] = t;
            i++;
            j--;
        }
    }

    if(izq<j) quicksort(a,izq,j);
    if(i<der) quicksort(a,i,der);
}

int main() {
    int n;
    cin >>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    quicksort(a,0,n-1);

    for (int i=0;i<n;i++) {
        cout <<a[i]<< " ";
    }

    return 0;
}
