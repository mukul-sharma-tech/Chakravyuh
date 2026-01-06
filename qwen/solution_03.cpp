#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int T;
    cin >> T;
    
    while (T--) {
        long long N, M;
        cin >> N >> M;
        
        // Calculate R = ceil(N/2), C = ceil(M/2)
        long long R = (N + 1) / 2;
        long long C = (M + 1) / 2;
        
        // Base Manhattan distance
        long long time = R + C - 2;
        
        // Add 1 if both R and C are even
        if (R % 2 == 0 && C % 2 == 0) {
            time++;
        }
        
        cout << time << '\n';
    }
    
    return 0;
}