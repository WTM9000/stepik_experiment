int cut_out_paired_squares_from_rectangle(const int side_A, const int side_B, const int min_side)
{
	int a = side_A;
	int b = side_B;
	int m = min_side;

	int last_side = (a < b) ? a : b;

	while (a >= m || b >= m)
	{
		if (a >= 2*b)
		{
			a -= 2 * b;
			last_side = b;
		}

		else if
		{
			b -= 2 * a;
			last_side = a;
			}
		}
	    else
        {
            return last_side;
        }
    
}