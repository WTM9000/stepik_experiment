int cut_out_paired_squares_from_rectangle(int a, int b, int m) {
    int last_side = 0;

    while (a >= m && b >= m) {
        int square_side;

        if (a > b) {
            square_side = (b > a / 2) ? a / 2 : b;
            square_side = (square_side >= m) ? square_side : b;
        }
        else if (b > a) {
            square_side = (a > b / 2) ? b / 2 : a;
            square_side = (square_side >= m) ? square_side : a;
        }
        else {
            square_side = (a / 2 >= m) ? a / 2 : a;
        }

        if (a > b) {
            a -= 2 * square_side;
        }
        else {
            b -= 2 * square_side;
        }

        if (a < 0) a = 0;
        if (b < 0) b = 0;

        last_side = square_side;
    }

    return last_side;
}