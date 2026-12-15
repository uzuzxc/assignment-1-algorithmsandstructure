#include <iostream>
#include <vector>
using namespace std;

long long calls = 0;

void readArray(vector<int>& arr, int idx, int n) {
    if (idx == n) return;
    cin >> arr[idx];
    readArray(arr, idx + 1, n);
}

void printSubset(const vector<int>& current, int idx) {
    if (idx == (int)current.size()) return;
    cout << current[idx];
    if (idx + 1 < (int)current.size()) cout << ",";
    printSubset(current, idx + 1);
}

void generateSubsets(const vector<int>& arr, int idx, vector<int>& current) {
    calls++;
    if (idx == (int)arr.size()) {
        cout << "{";
        printSubset(current, 0);
        cout << "} ";
        return;
    }
    generateSubsets(arr, idx + 1, current);
    current.push_back(arr[idx]);
    generateSubsets(arr, idx + 1, current);
    current.pop_back();
}

int main() {
    int n;
    if (!(cin >> n) || n < 0) {
        cout << "Invalid input" << endl;
        return 0;
    }
    vector<int> arr(n);
    if (n > 0) readArray(arr, 0, n);
    vector<int> current;
    generateSubsets(arr, 0, current);
    cout << "\n(calls: " << calls << ")" << endl;
    return 0;
}