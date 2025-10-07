int cut_rectangle_in_half(int a, int b) {
    if (a == 1 && b == 1) return 1;
    if (a > b) {
        if (a % 2 == 0) return 2 * cut_rectangle_in_half(a/2, b);
        else return cut_rectangle_in_half(a, b); 
    }
    else {
        if (b % 2 == 0) return 2 * cut_rectangle_in_half(a, b/2);
        else return cut_rectangle_in_half(a, b); 
    }
}