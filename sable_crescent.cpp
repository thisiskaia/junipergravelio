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
