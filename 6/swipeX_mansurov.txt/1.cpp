int cut_rectangle_in_half(int side_A, int side_B)
{
    if (side_A == 1 && side_B == 1) {
        return 1;
    }

    int count = 0;
    while (side_A > 1 || side_B > 1) {
        count++;
        if (side_A > side_B) {
            side_A /= 2;
        }
        else {
            side_B /= 2;
        }
    }
    return count + 1;
}
