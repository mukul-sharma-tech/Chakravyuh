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
        
        long long cx = (N + 1) / 2;   // ceil(N/2)
        long long cy = (M + 1) / 2;   // ceil(M/2)
        
        long long ans = cx + cy + min(cx, cy) - 3;
        // Since for N=M=1, ans=0, and formula is exact, no need to clamp.
        cout << ans << '\n';
    }
    
    return 0;
}