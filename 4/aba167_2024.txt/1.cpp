int cut_out_paired_squares_from_rectangle(int side_A, int side_B, const int min_side) {
    int last_side = 0;

    while (side_A >= min_side && side_B >= min_side) {
        int current_side = (side_A > side_B) ? side_B : side_A;

        if (side_A > side_B) {
            side_A -= 2 * current_side;
            if (side_A < 0) side_A += current_side;
        }
        else {
            side_B -= 2 * current_side;
            if (side_B < 0) side_B += current_side;
        }

        last_side = current_side;

        if (side_A < side_B) {
            int temp = side_A;
            side_A = side_B;
            side_B = temp;
        }
    }

    return last_side;
}