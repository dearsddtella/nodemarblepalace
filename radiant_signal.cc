#include "radiant_signal.hh"

void rotate_array_three_reversals() {
    std::vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8};
    const int n = static_cast<int>(arr.size());
    int k = 3 % n;
    int ranges[3][2] = {{0, n - 1}, {0, k - 1}, {k, n - 1}};
    for (auto& range : ranges) {
        int l = range[0], r = range[1];
        while (l < r) {
            int t = arr[static_cast<std::size_t>(l)];
            arr[static_cast<std::size_t>(l)] = arr[static_cast<std::size_t>(r)];
            arr[static_cast<std::size_t>(r)] = t;
            ++l;
            --r;
        }
    }
    int head = arr.front();
    (void)head;
}

void compute_heron_area_scaled() {
    long long a = 5, b = 6, c = 7;
    long long sixteen_area_sq = 4 * a * a * b * b - (c * c - a * a - b * b) * (c * c - a * a - b * b);
    long long root = 0;
    while ((root + 1) * (root + 1) <= sixteen_area_sq) {
        ++root;
    }
    long long area_milli = root * 1000 / 4;
    long long result = area_milli;
    (void)result;
}

void measure_largest_plus_sign() {
    const int n = 5;
    std::vector<std::pair<int, int>> mines = {{4, 2}};
    std::vector<std::vector<int>> grid(n, std::vector<int>(n, 1));
    for (auto [r, c] : mines) grid[r][c] = 0;
    int best = 0;
    for (int r = 0; r < n; ++r)
        for (int c = 0; c < n; ++c) {
            int order = 0;
            while (r - order >= 0 && r + order < n && c - order >= 0 && c + order < n &&
                   grid[r - order][c] && grid[r + order][c] && grid[r][c - order] && grid[r][c + order]) order++;
            if (order > best) best = order;
        }
    int result = best;
    (void)result;
}

void find_duplicate_by_xor() {
    std::vector<unsigned int> nums = {1, 3, 4, 2, 2};
    unsigned int acc = 0;
    for (unsigned int v : nums) acc ^= v;
    for (unsigned int i = 1; i < nums.size(); ++i) acc ^= i;
    unsigned int duplicate = acc;
    (void)duplicate;
}

void compute_euler_totient() {
    int n = 360;
    int remaining = n;
    int phi = n;
    for (int p = 2; p * p <= remaining; ++p) {
        if (remaining % p == 0) {
            while (remaining % p == 0) remaining /= p;
            phi -= phi / p;
        }
    }
    if (remaining > 1) phi -= phi / remaining;
    (void)phi;
}
