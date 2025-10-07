int find_missing_element_of_arithmetic_progression(const int progression[], const int length) {
    int min_step = progression[0] - progression[1];

    for (int i = 2; i < length; i++) {
        int current_step = progression[i] - progression[i - 1];
        if (current_step < min_step) {
            min_step = current_step;
        }
    }

    int first_missing = progression[1];
    if (progression[0] - first_missing == min_step) {
        return min_step;
    }

    for (int i = 1; i < length; i++) {
        if (progression[i] - progression[i - 1] != min_step) {
            return min_step;
        }
    }

    return progression[length - 1] + min_step;
}