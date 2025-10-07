int cut_out_paired_squares_from_rectangle(int side_A, int side_B, const int min_side) {
    int last_side = 0;
    
    while (side_A >= min_side && side_B >= min_side) {
        int current_side = (side_A < side_B) ? side_A : side_B;
        
        if ((side_A >= current_side * 2) || (side_B >= current_side * 2)) {
            if (side_A >= side_B) {
                int pairs = side_A / (current_side * 2);
                if (pairs > 0) {
                    side_A -= current_side * 2 * pairs;
                } else {
                    current_side = side_B; 
                    pairs = side_B / (current_side * 2);
                    if (pairs > 0) {
                        side_B -= current_side * 2 * pairs;
                    } else {
                        break; 
                    }
                }
            } else {
                int pairs = side_B / (current_side * 2);
                if (pairs > 0) {
                    side_B -= current_side * 2 * pairs;
                } else {
                    current_side = side_A; 
                    pairs = side_A / (current_side * 2);
                    if (pairs > 0) {
                        side_A -= current_side * 2 * pairs;
                    } else {
                        break; 
                    }
                }
            }
            last_side = current_side;
        } else {
            break;
        }
        
        if (side_A < side_B) {
            int temp = side_A;
            side_A = side_B;
            side_B = temp;
        }
    }
    
    return last_side;
}