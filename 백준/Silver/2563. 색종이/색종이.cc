#include <iostream>
#include <vector>
using namespace std;

constexpr int ROWS = 100;
constexpr int COLS = 100;
constexpr int SQUARE_SIZE = 10;

int main () {
    int N;
    cin >> N;
    
    vector<pair<int, int>> points(N);
    
    for (int i = 0; i < N; i++) {
        cin >> points[i].first >> points[i].second;
    }
    
    bool paper[ROWS][COLS] = {};
    
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < SQUARE_SIZE; j++) {
            for (int k = 0; k < SQUARE_SIZE; k++) {
                paper[points[i].first + j][points[i].second + k] = true;
            }
        }
    }
    
    int count = 0;
    
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if(paper[i][j]) {
                count++;
            }
        }
    }
    
    cout << count << endl;
    
    return 0;
}