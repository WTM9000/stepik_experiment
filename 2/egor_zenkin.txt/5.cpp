int find_period_in_array(const int arr[], const int length) {
	int max_period = 0;

	for (int p = 1; p <= length / 2; p++) {
		int is_periodic = 1;

		for (int i = 0; i < length - p; i++) {
			if (arr[i] != arr[i + p]) {
				is_periodic = 0;
				break;
			}
		}
		if (is_periodic && p > max_period) {
			max_period = p;
		}
	}


	return max_period;

}