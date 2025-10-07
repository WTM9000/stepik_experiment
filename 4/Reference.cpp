int cut_out_paired_squares_from_rectangle(int a, int b, int min_side) {
    int last_s = 0;
    
    // Гарантируем a >= b для единообразия логики
    if (a < b) {
        int temp = a;
        a = b;
        b = temp;
    }
    
    // Рассчитываем первый квадрат до входа в цикл
    int s = (a >= 2 * b) ? b : (a/2 > b ? b : a/2);
    
    // Основной цикл с явным условием выхода
    while (s >= min_side) {
        last_s = s;
        
        // Вычисляем оставшуюся часть
        int remaining = a - 2 * s;
        
        // Формируем новый прямоугольник с сохранением a >= b
        a = (remaining > b) ? remaining : b;
        b = (remaining <= b) ? remaining : b;
        
        if (a < b) {
            int temp = a;
            a = b;
            b = temp;
        }
        
        // Пересчитываем размер для следующей итерации
        s = (a >= 2 * b) ? b : (a/2 > b ? b : a/2);
    }
    
    return last_s;
}


int main()
{
    int a, b, m;
    scanf("%d %d %d", &a, &b, &m); 
    int last = cut_out_paired_squares_from_rectangle(a, b, m);
    printf("%d", last);
    return 0;
}
