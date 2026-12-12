#include <iostream>
using namespace std;

double pot(double a,int b){
    if(b>0){
        a = a*pot(a,b-1);
    }
    else if(b<0){
        return 1/pot(a,-b);
    }
    else{
        return 1;
    }
    return a;
}

int main() {
    double a;
    int b;
    cin>>a>>b;
    cout<<pot(a,b);

    return 0;
}
