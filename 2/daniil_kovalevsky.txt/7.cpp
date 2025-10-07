int find_period_in_array(const int arr[], const int length) {
	int max_period;
	int count = 0;
	int flag = 1;
	int exp_period_summ;

	for (int i = length / 2; i > 0; i--) {
		if (length % i != 0)
			i--;
		for (int j = 0; j <= i; j++) {
			if (i == 1) {
				for (int k = 0; k < length; k++) {
					if (arr[k] != arr[0])
						flag = 0;
				}
			}
			if (arr[j] != arr[j + i]) {
				flag = 0;
			}
		}	
		if (flag == 1)
			max_period = i;
		break;
	}
	return max_period;
}