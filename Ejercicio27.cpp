#include <iostream>
using namespace std;

int main() {
    int n,i=0,d;
    cin >> n;
    while (n!=0) {
        d=n%10;                  
        i=i*10+d; 
        n=n/10;                       
    };
    cout << i << endl;
    return 0;
}
