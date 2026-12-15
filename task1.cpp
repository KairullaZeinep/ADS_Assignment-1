#include <iostream>
#include <cstdlib>
using namespace std;

int calls = 0;

int sumDigits(long long n, long long b) {
    calls++;
    if (n == 0) return 0;
    return llabs(n % b) + sumDigits(n / b, b);
}

int main() {
    long long n, b;
    cout << "Enter n and b: ";
    if (!(cin >> n >> b) || b < 2) {
        cout << "Wrong input" << endl;
        return 0;
    }
    cout << sumDigits(n, b) << endl;
    cout << "calls: " << calls << endl;
}
