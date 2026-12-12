#include <iostream>
using namespace std;

int main() {
    int n, s=0;
    cin >>n;
    int a[n];

    for(int i=0;i<n;i++){
        cin >>a[i];
    }

    int *p = a;
    for (int i=0;i<n;i++) {
        s = s + *p;
        p++;
    }

    cout<<s<<endl;

    return 0;
}
