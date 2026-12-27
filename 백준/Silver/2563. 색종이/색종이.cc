#include <iostream>
using namespace std;

constexpr int CANVAS_SIZE = 100;
constexpr int PAPER_SIZE = 10;

int main () {
    int paperCount;
    cin >> paperCount;
    
    bool canvas[CANVAS_SIZE][CANVAS_SIZE] = {};
    int coveredArea = 0;
    
    for (int i = 0; i < paperCount; i++) {
        int x, y;
        cin >> x >> y;
        
        for (int r = x; r < x + PAPER_SIZE; r++) {
            for (int c = y; c < y + PAPER_SIZE; c++) {
                if (!canvas[r][c]) {
                    canvas[r][c] = true;
                    coveredArea++;
                }
            }
        }
    }
    
    cout << coveredArea << '\n';
    return 0;
}