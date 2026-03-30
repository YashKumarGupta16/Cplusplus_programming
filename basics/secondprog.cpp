#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
#include <cmath>

using namespace std;

const long long MAX_LIMIT = 1000000000000000000LL; // 10^18

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N, K;
    if (!(cin >> N >> K)) return 0;

    map<long long, int> freq_map;
    for (int i = 0; i < N; ++i) {
        long long val;
        cin >> val;
        freq_map[val]++;
    }

    // Prepare sorted distinct values and parallel frequency array
   ;
   // Prepare sorted distinct values and parallel frequency array
    vector<long long> vals;
    vector<long long> freqs;
    
    // C++11/C++14 compatible way to iterate through a map
    for (auto const& pair : freq_map) {
        vals.push_back(pair.first);  // pair.first is the key (val)
        freqs.push_back(pair.second); // pair.second is the value (count)
    }

    int M = vals.size();
    
    // Prefix sum array to quickly calculate frequency sums over ranges
    vector<long long> pref(M);
    pref[0] = freqs[0];
    for (int i = 1; i < M; ++i) {
        pref[i] = pref[i - 1] + freqs[i];
    }

    // Helper lambda to get sum of frequencies from start_idx to end_idx inclusive
    auto get_score = [&](int start_idx, int end_idx) {
        if (start_idx > end_idx) return 0LL;
        if (start_idx == 0) return pref[end_idx];
        return pref[end_idx] - pref[start_idx - 1];
    };

    long long max_score = 0;

    // --- 1. Standard Progressions ---
    for (int i = 0; i < M; ++i) {
        long long b = vals[i];
        if (b < 2) continue;

        int curr_pos = i;
        long long expected_value = b;

        for (int step = 1; step <= K; ++step) {
            // Prevent overflow before multiplying
            if (expected_value > MAX_LIMIT / b) break;
            
            expected_value *= b;
            if (expected_value > MAX_LIMIT) break;

            // Binary search in the suffix [curr_pos ... M-1]
            auto it = lower_bound(vals.begin() + curr_pos, vals.end(), expected_value);
            if (it == vals.end()) break;

            int p = distance(vals.begin(), it);
            
            // If it's an exact match, log the score
            if (vals[p] == expected_value) {
                long long current_score = get_score(i, p);
                max_score = max(max_score, current_score);
            }
            
            // Standard progression updates position regardless of match success
            curr_pos = p;
        }
    }

    // --- 2. Perfect Square Progressions ---
    for (int i = 0; i < M; ++i) {
        long long val = vals[i];
        if (val < 4) continue;
        
        long long root = round(sqrt(val));
        if (root * root != val) continue; // Must be a perfect square
        if (root < 2) continue;

        long long x2 = val;
        int curr_pos = i;
        long long curr_val = val;

        for (int step = 1; step <= K; ++step) {
            // Prevent overflow before multiplying
            if (curr_val > MAX_LIMIT / x2) break;
            
            long long expected_value = curr_val * x2;
            if (expected_value > MAX_LIMIT) break;

            auto it = lower_bound(vals.begin() + curr_pos, vals.end(), expected_value);
            
            // Perfect square progression terminates immediately if not found
            if (it == vals.end()) break; 

            int p = distance(vals.begin(), it);
            if (vals[p] == expected_value) {
                long long current_score = get_score(i, p);
                max_score = max(max_score, current_score);
                
                curr_pos = p;
                curr_val = expected_value;
            } else {
                break; // Terminate progression immediately if exact value is missed
            }
        }
    }

    cout << max_score << "\n";
    return 0;
}