int cut_rectangle_in_half(const int side_A, const int side_B) {
    
    if (side_A < 1 || side_B < 1) {
        return 0;
    }

    
    if (side_A == side_B) {
        return 2 * cut_rectangle_in_half(side_A / 2, side_B);
    }

    
    int short_side = std::min(side_A, side_B);
    int long_side = std::max(side_A, side_B);

    
    return cut_rectangle_in_half(short_side, long_side / 2) +
        cut_rectangle_in_half(short_side, long_side / 2);
}