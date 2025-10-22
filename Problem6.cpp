#include <iostream>
using namespace std;
double rec(int n) {
    if (n>0.0) {
        return 1.0/(n*n)+rec(n);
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