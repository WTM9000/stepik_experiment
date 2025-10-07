int find_period_in_array(const int arr[], const int length)
{
    int max_period = 0;

    char is_periodic = 0;
    int last_discovered_start = 1;
    int pointer_1 = 0;
    int pointer_2 = 1;
    
    for (pointer_2; pointer_2 < length && pointer_2 > pointer_1; pointer_2++)
    {
        if (!is_periodic && arr[0] == arr[pointer_2])
        {
            is_periodic = 1;
            last_discovered_start = pointer_2;
            max_period = pointer_2;
        }

        if (is_periodic)
        {
            if (arr[pointer_1] != arr[pointer_2])
            {
                if (last_discovered_start != pointer_1)
                {
                    is_periodic = 0;
                    pointer_2 = last_discovered_start + 1;
                }
                else
                    last_discovered_start = pointer_2;
                pointer_1 = -1;
            }
            pointer_1++;
        }
            

    }

    return max_period;
}
