#include <climits>
#include <iostream>
using namespace std;

constexpr int ROWS = 9;
constexpr int COLS = 9;

struct Cell {
    int value = INT_MIN;
    int row = 0;
    int col = 0;
};

Cell readMaxCell() {
    Cell best;
    for (int row = 1; row <= ROWS; row++) {
        for (int col = 1; col <= COLS; col++) {
            int value;
            cin >> value;
            if (value > best.value) {
                best = {value, row, col};
            }
        }
    }
    return best;
}

int main() {
    Cell best = readMaxCell();
    cout << best.value << '\n' << best.row << ' ' << best.col << '\n';
}