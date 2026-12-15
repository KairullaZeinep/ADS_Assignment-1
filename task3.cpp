#include <iostream>
using namespace std;

int calls1 = 0;
int calls2 = 0;

long long power1(long long a, long long n, long long m) {
    calls1++;
    if (n == 0) return 1 % m;
    return a * power1(a, n - 1, m) % m;
}

long long power2(long long a, long long n, long long m) {
    calls2++;
    if (n == 0) return 1 % m;
    long long half = power2(a, n / 2, m);
    long long res = half * half % m;
    if (n % 2 == 1) res = res * a % m;
    return res;
}

int main() {
    long long a, n, m;
    cout << "Enter a, n, m: ";
    if (!(cin >> a >> n >> m) || n < 0 || m < 1 || m > 1000000000) {
        cout << "Wrong input (n >= 0, m from 1 to 1000000000)" << endl;
        return 0;
    }
    a = a % m;
    if (a < 0) a = a + m;

    long long r2 = power2(a, n, m);
    cout << "fast: " << r2 << " calls: " << calls2 << endl;

    if (n > 10000) {
        cout << "linear: n is too big, stack can overflow" << endl;
    } else {
        long long r1 = power1(a, n, m);
        cout << "linear: " << r1 << " calls: " << calls1 << endl;
    }
}
