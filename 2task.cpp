#include <iostream>
#include <vector>
using namespace std;

long long calls = 0;

void readArray(vector<int>& arr, int idx, int n) {
    if (idx == n) return;
    cin >> arr[idx];
    readArray(arr, idx + 1, n);
}

int findMax(const vector<int>& arr, int idx) {
    calls++;
    if (idx == (int)arr.size() - 1) return arr[idx];
    int maxRest = findMax(arr, idx + 1);
    return (arr[idx] > maxRest) ? arr[idx] : maxRest;
}

int main() {
    int n;
    if (!(cin >> n) || n <= 0) {
        cout << "Invalid input" << endl;
        return 0;
    }
    vector<int> arr(n);
    readArray(arr, 0, n);
    int res = findMax(arr, 0);
    cout << res << " (calls: " << calls << ")" << endl;
    return 0;
}