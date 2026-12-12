#include <iostream>
using namespace std;
 
bool par(int n){
    if(n%2==0)
        return true;
    else
        return false;
}
 
int main() {
    int n;
    cin >> n;
    if(par(n))
        cout << "par";
    else
        cout << "impar";
    return 0;
}