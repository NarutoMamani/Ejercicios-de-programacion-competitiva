#include <iostream>
using namespace std;

int main() {
    int n;
    double s=0, p;
    cin >>n;
    double a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        s = s + a[i];
    }
    p = s/n;
    cout << p << endl;

    return 0;
}
