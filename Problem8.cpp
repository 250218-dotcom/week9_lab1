#include <iostream>
using namespace std;
int rec(int n) {
    if (n>0) {
        return n%10+rec(n/10);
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