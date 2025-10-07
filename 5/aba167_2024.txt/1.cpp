int find_missing_element_of_arithmetic_progression(const int progression[], const int length) {
    int step1 = progression[1] - progression[0];
    int step2 = progression[2] - progression[1];
    int step;

    if (length > 3) {
        int step3 = progression[3] - progression[2];
        if (step1 == step2 || step1 == step3) {
            step = step1;
        }
        else {
            step = step2;
        }
    }
    else {
        if (((step1 < 0) ? -step1 : step1) < ((step2 < 0) ? -step2 : step2)) {
            step = step1;
        }
        else {
            step = step2;
        }
    }

    for (int i = 1; i < length; i++) {
        int expected = progression[i - 1] + step;
        if (progression[i] != expected) {
            return expected;
        }
    }

    return progression[length - 1] + step;
}