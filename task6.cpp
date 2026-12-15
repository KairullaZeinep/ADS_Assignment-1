#include <iostream>
using namespace std;

int calls = 0;
int moves = 0;

void hanoi(int n, char from, char to, char help) {
    calls++;
    if (n == 0) return;
    hanoi(n - 1, from, help, to);
    cout << "disk " << n << ": " << from << " -> " << to << endl;
    moves++;
    hanoi(n - 1, help, to, from);
}

int main() {
    int n;
    cout << "Enter n: ";
    if (!(cin >> n) || n < 0 || n > 20) {
        cout << "Wrong input (n from 0 to 20)" << endl;
        return 0;
    }
    hanoi(n, 'A', 'C', 'B');
    cout << "moves: " << moves << endl;
    cout << "calls: " << calls << endl;
}
