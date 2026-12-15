#include <iostream>
using namespace std;

long long calls = 0;

long long genFib(int n, long long p, long long q) {
    calls++;
    if (n == 0) return p;
    if (n == 1) return q;
    return genFib(n - 1, p, q) + genFib(n - 2, p, q);
}

int main() {
    long long p, q;
    int n;
    if (!(cin >> p >> q >> n) || n < 0) {
        cout << "Invalid input" << endl;
        return 0;
    }
    long long res = genFib(n, p, q);
    cout << res << " (calls: " << calls << ")" << endl;
    return 0;
}