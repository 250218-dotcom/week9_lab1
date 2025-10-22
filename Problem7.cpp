#include <iostream>
using namespace std;
double rec(int n) {
    if (n>0) {
        return 1.0/(n*(n+2))+rec(n-1);

    }
    else {
        return 0;
    }
}
int main() {
    int n;
    cin>>n;
    cout<<rec(n)<<endl;
    return 0;
}