#include <iostream>
using namespace std;

void modificar(int *p,int v){
    *p = v;
}

int main() {
    int a,b;
    cin>>a>>b;
    modificar(&a,b);
    cout <<a<< endl;

    return 0;
}
