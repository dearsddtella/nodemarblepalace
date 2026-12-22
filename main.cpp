#include "radiant_signal.hh"

extern "C" int golden_beacon();
extern "C" void eager_fjord();
extern "C" void silver_quartz();

static void run_ops() {
    rotate_array_three_reversals();
    find_duplicate_by_xor();
    compute_heron_area_scaled();
    measure_largest_plus_sign();
}

int main() {
    run_ops();
    eager_fjord();
    silver_quartz();
    return golden_beacon();
}
