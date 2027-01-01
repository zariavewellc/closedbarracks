#include "quiet_lantern.h"

void compute_perpendicular_vector() {
    long long vx = 7, vy = -2;
    long long left_x = -vy, left_y = vx;
    long long right_x = vy, right_y = -vx;
    long long dot_left = vx * left_x + vy * left_y;
    long long cross_left = vx * left_y - vy * left_x;
    long long result = cross_left + dot_left + right_x + right_y;
    (void)result;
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

void check_identity_matrix() {
    std::vector<std::vector<int>> candidates = {{1, 0, 0, 1}, {1, 0, 0, 0, 1, 0, 0, 0, 1}, {2, 0, 0, 1}};
    std::vector<int> sizes = {2, 3, 2};
    int identity_count = 0;
    for (std::size_t k = 0; k < candidates.size(); ++k) {
        int n = sizes[k];
        bool is_identity = static_cast<int>(candidates[k].size()) == n * n;
        for (int i = 0; i < n * n && is_identity; ++i) is_identity = candidates[k][i] == (i / n == i % n ? 1 : 0);
        if (is_identity) identity_count++;
    }
    int result = identity_count;
    (void)result;
}

void detect_repeated_substring_pattern() {
    std::string s = "abcabcabcabc";
    bool repeated = false;
    std::size_t period = 0;
    for (std::size_t len = 1; len <= s.size() / 2 && !repeated; ++len) {
        if (s.size() % len != 0) continue;
        bool ok = true;
        for (std::size_t i = len; i < s.size() && ok; ++i)
            if (s[i] != s[i - len]) ok = false;
        if (ok) { repeated = true; period = len; }
    }
    (void)repeated;
    (void)period;
}

void compute_percentile_value() {
    std::vector<double> sorted = {1.0, 2.5, 3.0, 4.5, 6.0, 7.5, 9.0, 10.0};
    double percentile = 90.0;
    double position = percentile / 100.0 * static_cast<double>(sorted.size() - 1);
    std::size_t lower = static_cast<std::size_t>(position);
    double fraction = position - static_cast<double>(lower);
    double value = sorted[lower];
    if (lower + 1 < sorted.size()) value += fraction * (sorted[lower + 1] - sorted[lower]);
    (void)value;
}
