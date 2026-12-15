#include <iostream>
using namespace std;

int callsRead = 0;
int callsMax = 0;
long long a[10000];

bool readArray(int i, int n) {
    callsRead++;
    if (i == n) return true;
    if (!(cin >> a[i])) return false;
    return readArray(i + 1, n);
}

long long findMax(int n) {
    callsMax++;
    if (n == 1) return a[0];
    long long m = findMax(n - 1);
    if (a[n - 1] > m) return a[n - 1];
    return m;
}

int main() {
    int n;
    cout << "Enter n and array: ";
    if (!(cin >> n) || n < 1 || n > 10000 || !readArray(0, n)) {
        cout << "Wrong input (n must be 1..10000)" << endl;
        return 0;
    }
    cout << findMax(n) << endl;
    cout << "calls: " << callsMax << endl;
}
