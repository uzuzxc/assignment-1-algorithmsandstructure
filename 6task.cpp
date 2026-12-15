#include <iostream>
using namespace std;

long long calls = 0;

long long hanoi(int n, char source, char target, char aux) {
    calls++;
    if (n == 0) return 0;
    long long movesLeft = hanoi(n - 1, source, aux, target);
    cout << "disk " << n << ": " << source << "->" << target << endl;
    long long movesRight = hanoi(n - 1, aux, target, source);
    return movesLeft + 1 + movesRight;
}

int main() {
    int n;
    if (!(cin >> n) || n < 0) {
        cout << "Invalid input" << endl;
        return 0;
    }
    long long moves = hanoi(n, 'A', 'C', 'B');
    cout << moves << " (calls: " << calls << ")" << endl;
    return 0;
}