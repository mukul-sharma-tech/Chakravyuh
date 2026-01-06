#include <iostream>
#include <algorithm>
#include <cmath>

using namespace std;

void solve() {
    long long N, M;
    if (!(cin >> N >> M)) return;

    // 1. Calculate how many layers to cross
    long long layers_to_cross = (min(N, M) - 1) / 2;
    
    long long current_time = 0;
    long long curr_N = N;
    long long curr_M = M;
    
    // 0 represents starting at Top-Left of the current layer
    // 1 represents starting at Bottom-Right of the current layer
    int start_corner = 0; 

    // --- BRUTE FORCE LOOP (Simulating layer by layer) ---
    for (long long L = 1; L <= layers_to_cross; L++) {
        
        // A. Walk to the Gate (Opposite corner)
        // Distance is always (Height-1) + (Width-1) regardless of direction
        long long dist = (curr_N - 1) + (curr_M - 1);
        current_time += dist;

        // B. Gate Check: current_time % 2 must equal L % 2
        if (current_time % 2 != L % 2) {
            current_time++; // Wait 1 unit
        }

        // C. Step into the next layer
        current_time++;

        // D. Update State for next iteration
        curr_N -= 2;
        curr_M -= 2;
        
        // If we were at Top-Left, gate puts us at Bottom-Right of inner layer
        start_corner = 1 - start_corner; 
    }

    // --- Final Walk to Center ---
    // We are now in the innermost layer containing the center.
    long long final_dist = 0;
    
    // Calculate center coordinates relative to this final sub-grid
    long long center_r = (curr_N + 1) / 2;
    long long center_c = (curr_M + 1) / 2;

    if (start_corner == 0) {
        // We are at Top-Left (1,1). Center is (center_r, center_c)
        final_dist = (center_r - 1) + (center_c - 1);
    } else {
        // We are at Bottom-Right (curr_N, curr_M). 
        final_dist = (curr_N - center_r) + (curr_M - center_c);
    }

    cout << current_time + final_dist << endl;
}

int main() {
    int T;
    if (cin >> T) {
        while (T--) {
            solve();
        }
    }
    return 0;
}