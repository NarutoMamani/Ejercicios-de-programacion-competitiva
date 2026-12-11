#include <iostream>
using namespace std;
int main() {
    int a,b,c,r;
    cin >> a >> b;
    c=a/b;
    r=a-(c*b);
    cout << c << " " << r; 
    return 0;
}