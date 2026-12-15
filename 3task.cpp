#include <iostream>
using namespace std;

long long calls = 0;

long long modPowNaive(long long a, long long n, long long m) {
    calls++;
    if (n == 0) return 1 % m;
    return ((a % m) * modPowNaive(a, n - 1, m)) % m;
}

long long modPowFast(long long a, long long n, long long m) {
    calls++;
    if (n == 0) return 1 % m;
    long long half = modPowFast(a, n / 2, m);
    long long res = (half * half) % m;
    if (n % 2 != 0) {
        res = (res * (a % m)) % m;
    }
    return res;
}

int main() {
    long long a, n, m;
    if (!(cin >> a >> n >> m) || n < 0 || m <= 0) {
        cout << "Invalid input" << endl;
        return 0;
    }
    calls = 0;
    long long resNaive = modPowNaive(a, n, m);
    long long callsNaive = calls;

    calls = 0;
    long long resFast = modPowFast(a, n, m);
    long long callsFast = calls;

    cout << "Naive: " << resNaive << " (calls: " << callsNaive << ")" << endl;
    cout << "Fast: " << resFast << " (calls: " << callsFast << ")" << endl;
    return 0;
}