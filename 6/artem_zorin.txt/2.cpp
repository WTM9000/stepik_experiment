int cut_rectangle_in_half(int side_A, int side_B) {
    if (side_A == 1 && side_B == 1) {
        return 1;
    }
    if (side_A > side_B) {
        return cut_rectangle_in_half(side_A / 2, side_B) * 2;
    }
    return cut_rectangle_in_half(side_A, side_B / 2) * 2;
}