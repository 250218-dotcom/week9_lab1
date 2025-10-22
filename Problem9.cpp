#include <iostream>
using namespace std;
int rec(int n, int m) {
    if (n==0||m==0) {
        return 0;
    }
    if (m>0) {
        return n+rec(n, m-1);
    }


    else {
        return -n+rec(m,n+1);
    }

}
int main() {
    int n, m;
    cin>>n>>m;
    cout<<rec(n, m)<<endl;
    return 0;
}