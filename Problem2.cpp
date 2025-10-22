#include <iostream>
using namespace std;

int recursion(int n) {
    if (n<=50) {
        cout<<n<<endl;
        return recursion(n+1);
    }
    else {
        return 50;
    }
}
int main() {
    int n=1;
    cout<<recursion(n)<<endl;
    return 0;

}