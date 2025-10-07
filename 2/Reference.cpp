int find_period_in_array(const int arr[], const int length) {
    int max_period = 0;

    for (int p = length / 2; p >= 1; p--) {
        if (length % p != 0) continue;

        int is_valid = 1;
        for (int i = p; i < length; i++) {
            if (arr[i] != arr[i - p]) {
                is_valid = 0;
                break;
            }
        }

        if (is_valid) {
            max_period = p;
            break;
        }
    }

    if (max_period > 0 && (length / max_period) >= 2) {
        return max_period;
    }
    return 0;
}

int main() {
    int l;
    scanf("%d", &l);

    int arr[15];
    for (int i = 0; i < l; i++) {
        scanf("%d", &arr[i]);
    }

    int period = find_period_in_array(arr, l);
    printf("%d\n", period);

    return 0;
}
