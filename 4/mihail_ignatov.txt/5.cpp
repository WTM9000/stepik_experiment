int cut_out_paired_squares_from_rectangle(const int side_A, const int side_B, const int min_side)
{
	int a = side_A;
	int b = side_B;
	int m = min_side;

	int last_side = (a < b) ? a : b;

	while (a >= m || b >= m)
	{
		if (a > b)
		{
			a -= 2 * b;
			if (a < m)
			{
				last_side = b;
				break;
			}

		}

		else
		{
			b -= 2 * a;
			if (b < m)
			{
				last_side = a;
				break;
			}
		}
	}
	if (a >= m && b >= m)
	{
		last_side = (a < b) ? a : b;
	}
	else
	{
		last_side = (a >= m) ? a : b;
	}
    
	return last_side;
}