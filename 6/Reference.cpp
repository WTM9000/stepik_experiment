// Reference_Task6.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h>


//Реализовать и использовать функцию(стандартные функции для реализации НЕ использовать) :
// Разрезать прямоугольник на равные части
// \param[in] side_A - длина одной стороны прямоугольника
// \param[in] side_A - длина другой стороны прямоугольника
// \return count - кол-во полученных прямоугольников
int cut_rectangle_in_half(const int side_A, const int side_B)
{
    int horizontal_rectangle_count=1, vertical_rectangle_count=1;
    int current_side_A = side_A;
    int current_side_B = side_B;
    while (current_side_A % 2 == 0)
    {
        current_side_A /= 2;
        horizontal_rectangle_count*=2;
    }
    while (current_side_B % 2 == 0)
    {
        current_side_B /= 2;
        vertical_rectangle_count*=2;
    }
    int rectangle_count = horizontal_rectangle_count * vertical_rectangle_count;
    return rectangle_count;
}


int main()
{
    int a, b,c;
    scanf("%d", &a);
    scanf("%d", &b);
    c = cut_rectangle_in_half(a, b);
    printf("%d", c);
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
