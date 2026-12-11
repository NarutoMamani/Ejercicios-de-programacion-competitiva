#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cin >> n;

    double p = (1 + sqrt(5)) / 2;
    double q = (1 - sqrt(5)) / 2;

    for (int i=0;i<n;i++) {
        cout << round((pow(p,i)-pow(q,i))/sqrt(5))<< " ";
    }

    return 0;
}
