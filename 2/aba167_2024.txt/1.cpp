int find_period_in_array(const int arr[], const int length) {
    int max_period = 0;

    for (int period = 1; period <= length / 2; period++) {
        int is_valid = 1;

        for (int i = 0; i < length - period; i++) {
            if (arr[i] != arr[i + period]) {
                is_valid = 0;
                break;
            }
        }

        if (is_valid && (length / period >= 2)) {
            if (period > max_period) {
                max_period = period;
            }
        }
    }

    if (max_period == 0) {
        int all_same = 1;
        for (int i = 1; i < length; i++) {
            if (arr[i] != arr[0]) {
                all_same = 0;
                break;
            }
        }
        if (all_same) {
            return 1;
        }
    }

    return max_period;
}
