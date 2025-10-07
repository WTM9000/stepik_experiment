int cut_rectangle_into_squares(const int side_A, const int side_B) {
    int a = side_A;
    int b = side_B;
    int last_side = 0;
    while (a > 0 && b > 0) {
        if (a > b) {
            last_side = b;
            a = a - b;
        }
        else {
            last_side = a;
            b = b - a;
        }
    }

    return last_side;
}