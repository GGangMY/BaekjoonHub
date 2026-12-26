#include <iostream>
using namespace std;

int main () {
    int N = 9, M = 9;
    int mx = 0, r = 0, c = 0;
    int x = 0;
    
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> x;
            if (x > mx) {
                mx = x;
                r = i;
                c = j;
            }
        }
    }
    
    cout << mx << endl;
    cout << r + 1 << " " << c + 1 << endl;
}