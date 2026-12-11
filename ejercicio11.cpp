#include <iostream>
using namespace std;
int main()
{
    int a;
    cin>>a;
    if(a>0){
        cout <<"positivo";
    }
    else{
        if(a<0){
            cout<<"negativo";
        }
        else{
            cout<<"cero";
        }
    }
    return 0;
}