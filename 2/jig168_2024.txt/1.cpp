int find_period_in_array(const int arr[], const int length)
{
	int max_period = 0;

	for (int period = 1; period <= length / 2; period++) {
		// Проверка на существавние периода
		if (length % period == 0) {
			int is_period = 1;
			int i = 0;
			// Проверка на корректность текущего периода
			while (i < length - period && is_period) {
				if (arr[i] != arr[i + period]) is_period = 0;
				i++;
			}
			if (is_period && period > max_period) max_period = period;
		}
	}

	return max_period;
}