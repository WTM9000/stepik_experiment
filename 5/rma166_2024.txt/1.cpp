int find_missing_element_of_arithmetic_progression(const int progression[], const int length)
{
	int step = progression[1] - progression[0];
	int missing_element;

	int skip_index = -1;
	int index_missing_element;

	for (int index_element = 1; (index_element < length - 1) && (skip_index == -1); index_element++)
	{ 
		if (((progression[index_element - 1] + progression[index_element + 1]) / 2) != progression[index_element])
		{
			skip_index = 1;
			index_missing_element = index_element;
		}

		else
		{
			step = progression[index_element] - progression[index_element - 1];
		}
		
	}

	if (skip_index == 1)
	{
		missing_element = progression[index_missing_element] + step;
	}

	if (skip_index == -1)
	{
		missing_element = progression[length - 1] + step;
	}

	return missing_element;
}
