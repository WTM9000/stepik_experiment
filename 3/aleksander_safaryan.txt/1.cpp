int cut_rectangle_into_squares(const int side_A, const int side_B) {
    int a = side_A;
    int b = side_B;

    while (a != 0 && b != 0) {
        if (a > b) {
            a %= b;
        }
        else {
            b %= a;
        }
    }

    return a + b;
}