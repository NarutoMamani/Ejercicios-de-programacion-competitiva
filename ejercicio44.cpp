#include <iostream>
using namespace std;

int fac(int a){
    if(a>1){
        a=a*fac(a-1);
    }
    else if(a<0){
        return -1;
    }
    else{
        return 1;
    }
    return a;
}

int main() {
    int a;
    cin>>a;
    cout<<fac(a);
    return 0;
}

