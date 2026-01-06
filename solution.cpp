#include <iostream>
#include <algorithm>
using namespace std;

void solve() {
    long long N, M;
    cin >> N >> M;

    // Number of layers to cross before reaching center
    long long K = (min(N, M) - 1) / 2;

    // Time walking along the boundaries of all layers
    long long walk_time = K * (N + M - 2) - 2 * K * (K - 1);

    // Time spent stepping into next layer (1 per gate)
    long long entry_time = K;

    // Wait time based on gate parity
    long long wait_time = 0;
    if(K > 0){
        if((N + M) % 2 == 0) wait_time = 1;     // Even total dims, mismatch at first gate
        else wait_time = max(0LL, K - 1);       // Odd dims, mismatch occurs at later gates
    }

    // Dimensions of innermost layer
    long long rem_N = N - 2 * K;
    long long rem_M = M - 2 * K;

    // Coordinates of center within current subgrid
    long long center_r = (rem_N + 1) / 2;
    long long center_c = (rem_M + 1) / 2;

    // Start corner of innermost layer
    long long start_r = (K % 2 == 0) ? 1 : rem_N;
    long long start_c = (K % 2 == 0) ? 1 : rem_M;

    // Final Manhattan distance from entry to center
    long long final_walk = abs(center_r - start_r) + abs(center_c - start_c);

    cout << walk_time + entry_time + wait_time + final_walk << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while(T--) solve();
}
