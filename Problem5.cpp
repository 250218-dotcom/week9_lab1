#include <iostream>
using namespace std;
int rec(int n, int p) {
    if (p>1) {
        return n*rec(n, p-1);
    }
    else {
        return n;
    }

}
int main() {
    int n, p;
    cin >> n >> p;
    cout << rec(n, p);
    return 0;
}