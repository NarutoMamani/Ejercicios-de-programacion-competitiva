#include <iostream>
using namespace std;
int main() {
    int a,c=1;
    cin>>a;
    for (int i=1;i<=a;i++) {
        c*= i;
    }
    cout<<c;
    return 0;
}