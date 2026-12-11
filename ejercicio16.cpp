#include <iostream>
using namespace std;
int main() {
    int a;
    cin>>a;
    if (a<=10) cout<<"desprobado";
    else if (a<=13) cout<<"regular";
    else if (a<=17) cout<<"bueno";
    else cout<<"excelente";
    return 0;
}