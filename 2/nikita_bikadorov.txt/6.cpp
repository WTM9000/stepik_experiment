int find_period_in_array(const int arr[], const int length)
{
    int max_period = 0;
    
    int current_period = 0;
        

    int flag_simple_length = length == 3 || length == 5 || length == 7 || length == 11 || length == 13 || length == 2;
    int max_vozm_period = 0;
    if (!flag_simple_length)
    {
        
        for (int i = 2; i < length - 1; i++)
        {
            if (length % i == 0)
                max_vozm_period = i;
        }
        
    }

        int equelcount = 0;
        for (int i = 1; i < length; i++)
        {
            if (arr[i] == arr[i - 1])
            {
                equelcount++;
            }
        }
        equelcount++;
        if (equelcount == length && flag_simple_length)
        {
            max_period = 1;
        }
        else if (equelcount == length && !flag_simple_length)
        {
            max_period = max_vozm_period;
        }
    


        for (int i = 1; i <= length && !flag_simple_length; i++)
        {
            if (arr[i] == arr[0])
            {
                current_period = i;

                if (length % current_period + 1 == 0)
                {
                    int period_count = length % current_period;

                    for (int j = 1; j < period_count; j++)
                    {
                        for (int z = current_period; z < length; z++)
                        {
                            if (arr[z] != arr[z - current_period])
                                max_period = 0;
                        }
                    }
                }
                else if (length % current_period == 0 )
                {

                    int period_count = length % current_period - 1;

                    for (int j = 1; j < period_count; j++)
                    {
                        for (int z = current_period; z < length; z++)
                        {
                            if (arr[z] != arr[z - current_period])
                                max_period = 0;
                        }
                    }
                }
                    
            }
        }
    

    return max_period;
}