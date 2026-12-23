#include "radiant_signal.hh"

extern "C" int golden_beacon();
extern "C" void eager_fjord();
extern "C" void silver_quartz();

static void run_ops() {
    rotate_array_three_reversals();
    compute_heron_area_scaled();
    measure_largest_plus_sign();
    find_duplicate_by_xor();
    compute_euler_totient();
    collect_column_minimums();
    integer_to_roman_numeral();
    reorganize_string_no_adjacent();
    detect_semiprime();
}

int main() {
    run_ops();
    eager_fjord();
    silver_quartz();
    return golden_beacon();
}
