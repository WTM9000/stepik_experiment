int find_period_in_array(const int arr[], const int length) {
    for (int period = 1; period <= length / 2; period++) {
        if (length % period != 0) continue;

        int ok = 1;
        for (int i = 0; i < length - period; i++) {
            if (arr[i] != arr[i + period]) {
                ok = 0;
                break;
            }
        }

        if (ok) return period;
    }

    for (int i = 1; i < length; i++) {
        if (arr[i] != arr[0])
            return 0;
    }
    return (length >= 2) ? 1 : 0;
}