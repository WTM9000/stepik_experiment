int main()
{
	int length;
	scanf("%d", &length);
	int arr[20];
	for (int i = 0; i < length; i++)
	{
		int buff;
		scanf("%d", &buff);
		arr[i] = buff;
	}
	int count_elem = 0;
	for (int i = 0; i < length; i++)
	{
		if (arr[count_elem] > 0)
		{
			count_elem++;
		}
		else
		{
			int cop = -arr[count_elem];//число копий числа
			int base = arr[count_elem-1];
			for (int j = 0; j < cop - 1; j++)
			{
				arr[count_elem ] = base;
				for (int f = 0; length - count_elem - 2; f++)
				{
					int buff = arr[count_elem + 2];
					arr[count_elem + 2] = arr[count_elem + 1];
					count_elem++;
					arr[count_elem + 2] = buff;

				}
				
			}
			count_elem++;
		}
	}

	for (int i = 0; i < count_elem; i++)
	{
		printf("%d\n", arr[i]);
	}

}
