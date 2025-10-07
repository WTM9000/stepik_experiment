int cut_out_paired_squares_from_rectangle(int a, int b, int m) {
    int last_side = 0;

    while (a >= m && b >= m) {
        int side = (a < b) ? a : b;

        int max_pairs = (a > b) ? (a / side) : (b / side);
        max_pairs = (max_pairs > 2) ? 2 : max_pairs;

        if (max_pairs > 0) {
            last_side = side;

            if (a > b) {
                a -= max_pairs * side;
            }
            else {
                b -= max_pairs * side;
            }
        }
        else {
            break;
        }
    }

    return last_side;
}