#include <iostream>
#include <cstdlib>
using namespace std;

int calls = 0;

long long G(int n, long long p, long long q) {
    calls++;
    if (n == 0) return p;
    if (n == 1) return q;
    return G(n - 1, p, q) + G(n - 2, p, q);
}

int main() {
    long long p, q;
    int n;
    cout << "Enter p, q, n: ";
    if (!(cin >> p >> q >> n) || n < 0 || n > 40 || llabs(p) > 1000000000 || llabs(q) > 1000000000) {
        cout << "Wrong input (n from 0 to 40, p and q up to 1000000000)" << endl;
        return 0;
    }
    long long result = G(n, p, q);
    cout << result << " (calls: " << calls << ")" << endl;
}
