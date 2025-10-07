int cut_rectangle_in_half(const int side_A, const int side_B) 
{
    if (side_A == 1 && side_B == 1) 
    {
        return 1;
    }

    int a = side_A;
    int b = side_B;
    int count = 1;

    while (a > 1 || b > 1) 
    {
        if (a > b) 
        {
            a /= 2;
        }
        else 
        {
            b /= 2;
        }
        count *= 2;
    }

    return count;
}