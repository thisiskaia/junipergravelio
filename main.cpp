#include "sable_crescent.h"

extern "C" int golden_marble();
extern "C" void golden_ember();
extern "C" void amber_orbit();
extern "C" void placid_meadow();
extern "C" void golden_vale();

int main() {
    sum_odds();
    rabin_karp_rolling_hash_search();
    kmp_prefix_table_build();
    locate_highest_set_bit();
    golden_ember();
    amber_orbit();
    placid_meadow();
    golden_vale();
    return golden_marble();
}
