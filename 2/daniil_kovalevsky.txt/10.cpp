int find_period_in_array(const int arr[], const int length) {
	int max_period;
	int count = 0;
	int flag = 1;
	int exp_period_summ;

	for (int i = 0; i < length / 2; i++) {
		if (length % i != 0)
			continue;
		for (int j = i; j < length; j++) {
			if (arr[i] != arr[i + j]) {
				flag = 0;
				break;
			}
		}
		if (length / 2 >= i && i > max_period) {
			max_period = i;
		}
	}
	return max_period;
	
}