#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int T;
    cin >> T;
    while (T--) {
        long long N, M;
        cin >> N >> M;
        
        long long R = (N + 1) / 2;  // ceil(N/2)
        long long C = (M + 1) / 2;  // ceil(M/2)
        long long K = min(R, C);
        
        long long ans = R + C - 2 + (K - 1) / 2;
        cout << ans << '\n';
    }
    return 0;
}