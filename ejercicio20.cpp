#include <iostream>
using namespace std;

int main() {
    double s, r;
    cin >>s>>r;
    if (s>0 && s > r) {
        s -= r;
    }
    cout<<s<<endl;
    cout<<r;

    return 0;
}