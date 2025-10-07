int find_missing_element_of_arithmetic_progression(const int progression[], int length) {
    int missing_element = -11;

    // Определить «скорость» изменения арифметической прогрессии
    int d01 = progression[1] - progression[0];
    int d12 = progression[2] - progression[1];

    if (d12 == 2*d01) { return progression[1] + d01; }
    else if (d01 == 2*d12) { return progression[0] + d12; }

    // Определить «скорость» изменения арифметической прогрессии
    int d = d01;

    // Для каждой пары соседних элементов, начиная с третьей пары
    for (int i=2; i<length-1; i++) {
        // Если текущая пара элементов содержит пропущенный элемент
        if (progression[i+1] - progression[i] != d) {
            // Считать пропущенным элементом элемент, расположенный между элементами текущей пары элементов массива 
            missing_element = progression[i] + d;
            break;
        }
    }

    // Если не удалось найти пропущенного элемента между элементами каждой пары арифметической последовательности
    if (missing_element == -11) {
        // Если после конца последовательности можно 
        if (progression[length-1]+d <= 10) {
            // Считать пропущенным элементом элемент, расположенный после последнего элемента массива
            missing_element = progression[length-1]+d;
        }
        else {
            // Считать пропущенным элементом элемент, расположенный до первого элемента массива
            missing_element = progression[0]-d);
        }
    }

    return missing_element;
}


int main()
{
	int l;
	scanf("%d", &l);

	int progression[21];
	for (int index = 0; index < l; index++)
	{
		scanf("%d", &progression[index]);
	}

	int missing_element = find_missing_element_of_arithmetic_progression(progression, l);
	printf("%d", missing_element);

	return 0;
}
