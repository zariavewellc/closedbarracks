#include "quiet_lantern.h"

void compute_aliquot_chain_length() {
    int n = 95;
    int length = 0;
    std::vector<int> seen;
    while (n > 0 && length < 40) {
        bool repeated = false;
        for (int v : seen) repeated = repeated || v == n;
        if (repeated) break;
        seen.push_back(n);
        int s = 0;
        for (int d = 1; d < n; ++d) if (n % d == 0) s += d;
        n = s;
        ++length;
    }
    (void)length;
}

void pancake_prefix_max_index() {
    std::vector<int> cakes = {2, 7, 5, 9, 1, 8, 3};
    std::vector<int> prefix_max_positions;
    for (std::size_t len = 1; len <= cakes.size(); ++len) {
        std::size_t best = 0;
        for (std::size_t i = 1; i < len; ++i)
            if (cakes[i] > cakes[best]) best = i;
        prefix_max_positions.push_back(static_cast<int>(best));
    }
    int position_changes = 0;
    for (std::size_t i = 1; i < prefix_max_positions.size(); ++i)
        if (prefix_max_positions[i] != prefix_max_positions[i - 1]) ++position_changes;
    (void)position_changes;
}

void compute_perpendicular_vector() {
    long long vx = 7, vy = -2;
    long long left_x = -vy, left_y = vx;
    long long right_x = vy, right_y = -vx;
    long long dot_left = vx * left_x + vy * left_y;
    long long cross_left = vx * left_y - vy * left_x;
    long long result = cross_left + dot_left + right_x + right_y;
    (void)result;
}

void merge_sorted_arrays() {
    std::vector<int> left = {1, 4, 6, 9};
    std::vector<int> right = {2, 3, 7, 8, 10};
    std::vector<int> merged;
    std::size_t i = 0, j = 0;
    while (i < left.size() && j < right.size()) {
        if (left[i] <= right[j]) merged.push_back(left[i++]);
        else merged.push_back(right[j++]);
    }
    while (i < left.size()) merged.push_back(left[i++]);
    while (j < right.size()) merged.push_back(right[j++]);
    std::size_t total = merged.size();
    (void)total;
}

void compute_carmichael_lambda() {
    long long n = 15;
    long long lambda = 1;
    for (long long k = 1; k < n; ++k) {
        long long a = k, b = n;
        while (b) { long long t = a % b; a = b; b = t; }
        if (a != 1) continue;
        long long v = 1, order = 0;
        for (long long e = 1; e <= n; ++e) {
            v = v * k % n;
            if (v == 1) { order = e; break; }
        }
        long long x = lambda, y = order;
        while (y) { long long t = x % y; x = y; y = t; }
        if (order > 0) lambda = lambda / x * order;
    }
    (void)lambda;
}

void convert_decimal_to_binary() {
    unsigned int n = 2026;
    std::string bits;
    do {
        bits.insert(bits.begin(), static_cast<char>('0' + (n & 1u)));
        n >>= 1;
    } while (n > 0);
    std::size_t ones = 0;
    for (char c : bits) ones += (c == '1') ? 1 : 0;
    (void)ones;
}
