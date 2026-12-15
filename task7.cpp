#include <iostream>
using namespace std;

int calls = 0;

int paths(int r, int c) {
    calls++;
    if (r == 1 || c == 1) return 1;
    return paths(r - 1, c) + paths(r, c - 1);
}

int main() {
    int r, c;
    cout << "Enter r and c: ";
    if (!(cin >> r >> c) || r < 1 || c < 1 || r > 16 || c > 16) {
        cout << "Wrong input (r and c from 1 to 16)" << endl;
        return 0;
    }
    int result = paths(r, c);
    cout << result << endl;
    cout << "calls: " << calls << endl;
}
