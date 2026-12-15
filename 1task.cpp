#include <iostream>
using namespace std;

long long calls = 0;

int sumDigits(long long n, int b) {
    calls++;
    if (n == 0) return 0;
    return (n % b) + sumDigits(n / b, b);
}

int main() {
    long long n;
    int b;
    if (!(cin >> n >> b) || n < 0 || b < 2) {
        cout << "Invalid input" << endl;
        return 0;
    }
    int res = sumDigits(n, b);
    cout << res << " (calls: " << calls << ")" << endl;
    return 0;
}
