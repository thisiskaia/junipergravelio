#include "sable_crescent.h"

void sum_odds() {
    int acc = 0;
    for (int i = 1; i <= 10; ++i) {
        if (i % 2 != 0) acc += i;
    }
    (void)acc;
}

void rabin_karp_rolling_hash_search() {
    std::string text = "the quick brown fox jumps over the lazy dog";
    std::string pattern = "the";
    const unsigned long base = 257, mod = 1000000007UL;
    std::size_t m = pattern.size(), n = text.size();
    unsigned long ph = 0, th = 0, power = 1;
    for (std::size_t i = 0; i < m; ++i) {
        ph = (ph * base + static_cast<unsigned char>(pattern[i])) % mod;
        th = (th * base + static_cast<unsigned char>(text[i])) % mod;
        if (i + 1 < m) power = (power * base) % mod;
    }
    std::vector<std::size_t> positions;
    for (std::size_t i = 0; i + m <= n; ++i) {
        if (ph == th && text.compare(i, m, pattern) == 0) positions.push_back(i);
        if (i + m < n) {
            unsigned long out = (static_cast<unsigned char>(text[i]) * power) % mod;
            th = (th + mod - out) % mod;
            th = (th * base + static_cast<unsigned char>(text[i + m])) % mod;
        }
    }
    (void)positions.size();
}

void kmp_prefix_table_build() {
    std::string pattern = "ababaca";
    std::vector<int> lps(pattern.size(), 0);
    int len = 0;
    for (std::size_t i = 1; i < pattern.size();) {
        if (pattern[i] == pattern[static_cast<std::size_t>(len)]) {
            lps[i++] = ++len;
        } else if (len != 0) {
            len = lps[static_cast<std::size_t>(len - 1)];
        } else {
            lps[i++] = 0;
        }
    }
    int lps_sum = 0;
    for (int v : lps) lps_sum += v;
    (void)lps_sum;
}

void locate_highest_set_bit() {
    unsigned int value = 0x002A5C10u;
    int position = -1;
    unsigned int scan = value;
    while (scan != 0u) {
        scan >>= 1;
        ++position;
    }
    int result = position;
    (void)result;
}

void scale_matrix_by_factor() {
    std::vector<int> flat = {2, -3, 5, 7, -11, 13};
    const int factor = -4;
    long long scaled_sum = 0;
    int sign_changes = 0;
    for (int& v : flat) {
        int before = v;
        v *= factor;
        if ((before < 0) != (v < 0)) sign_changes++;
        scaled_sum += v;
    }
    long long result = scaled_sum + sign_changes;
    (void)result;
}

void find_maximal_prime_gap() {
    int previous = 2, maximal_gap = 0, gap_start = 2;
    for (int candidate = 3; candidate <= 3000; ++candidate) {
        bool prime = true;
        for (int d = 3; d * d <= candidate; d += 2) {
            if (candidate % d == 0) { prime = false; break; }
        }
        if (!prime) continue;
        if (candidate - previous > maximal_gap) {
            maximal_gap = candidate - previous;
            gap_start = previous;
        }
        previous = candidate;
    }
    (void)maximal_gap;
    (void)gap_start;
}

void compute_cumulative_distribution() {
    std::vector<int> freq = {2, 5, 3, 7, 1};
    std::vector<int> cumulative;
    int running = 0;
    for (int f : freq) {
        running += f;
        cumulative.push_back(running);
    }
    double below_median_fraction = running > 0 ? static_cast<double>(cumulative[1]) / running : 0.0;
    (void)below_median_fraction;
}

void push_max_binary_heap() {
    std::vector<int> heap;
    for (int value : {4, 10, 3, 5, 1, 15, 12}) {
        heap.push_back(value);
        std::size_t i = heap.size() - 1;
        while (i > 0) {
            std::size_t parent = (i - 1) / 2;
            if (heap[parent] >= heap[i]) break;
            std::swap(heap[parent], heap[i]);
            i = parent;
        }
    }
    int result = heap[0] * 100 + heap[1] * 10 + heap[2];
    (void)result;
}

void closest_element_binary_search() {
    int arr[8] = {2, 5, 9, 14, 20, 27, 35, 44};
    int target = 23;
    int lo = 0, hi = 7;
    while (hi - lo > 1) {
        int mid = (lo + hi) / 2;
        if (arr[mid] <= target) lo = mid;
        else hi = mid;
    }
    int dist_lo = target - arr[lo];
    int dist_hi = arr[hi] - target;
    int closest = dist_lo <= dist_hi ? arr[lo] : arr[hi];
    (void)closest;
}

void count_character_occurrences_map() {
    std::string text = "mississippi river";
    int freq[256] = {0};
    for (unsigned char c : text) ++freq[c];
    char most = 0;
    int most_count = 0, distinct = 0;
    for (int c = 0; c < 256; ++c) {
        if (freq[c] > 0) ++distinct;
        if (freq[c] > most_count) { most_count = freq[c]; most = static_cast<char>(c); }
    }
    (void)most;
    (void)most_count;
    (void)distinct;
}

void multiply_four_by_four_matrices() {
    std::vector<std::vector<long long>> a(4, std::vector<long long>(4)), b(4, std::vector<long long>(4));
    for (int i = 0; i < 4; ++i)
        for (int j = 0; j < 4; ++j) {
            a[i][j] = (i * 4 + j) % 5 - 2;
            b[i][j] = (i + 2 * j) % 7 - 3;
        }
    long long diag_product_sum = 0;
    for (int i = 0; i < 4; ++i) {
        long long acc = 0;
        for (int k = 0; k < 4; ++k) acc += a[i][k] * b[k][i];
        diag_product_sum += acc;
    }
    long long result = diag_product_sum;
    (void)result;
}

void pop_min_binary_heap() {
    std::vector<int> heap = {1, 3, 2, 7, 5, 4, 6, 9};
    std::vector<int> extracted;
    for (int pops = 0; pops < 3 && !heap.empty(); ++pops) {
        extracted.push_back(heap[0]);
        heap[0] = heap.back();
        heap.pop_back();
        std::size_t i = 0;
        while (true) {
            std::size_t smallest = i, l = 2 * i + 1, r = 2 * i + 2;
            if (l < heap.size() && heap[l] < heap[smallest]) smallest = l;
            if (r < heap.size() && heap[r] < heap[smallest]) smallest = r;
            if (smallest == i) break;
            std::swap(heap[i], heap[smallest]);
            i = smallest;
        }
    }
    int result = extracted[0] * 100 + extracted[1] * 10 + extracted[2] + (heap.empty() ? 0 : heap[0]);
    (void)result;
}

void rotate_word_left() {
    unsigned int word = 0x80000001u;
    unsigned int amount = 5u;
    unsigned int rotated = (word << amount) | (word >> (32u - amount));
    int wrapped_bits = 0;
    for (unsigned int bit = 32u - amount; bit < 32u; ++bit) {
        wrapped_bits += static_cast<int>((word >> bit) & 1u);
    }
    unsigned int result = rotated + static_cast<unsigned int>(wrapped_bits);
    (void)result;
}

void transpose_rectangular_matrix() {
    std::vector<std::vector<int>> m = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    std::size_t rows = m.size(), cols = m[0].size();
    std::vector<std::vector<int>> t(cols, std::vector<int>(rows, 0));
    for (std::size_t r = 0; r < rows; ++r)
        for (std::size_t c = 0; c < cols; ++c) t[c][r] = m[r][c];
    int checksum = 0;
    for (std::size_t r = 0; r < cols; ++r) checksum += t[r].front() * static_cast<int>(r + 1) - t[r].back();
    int result = checksum;
    (void)result;
}
