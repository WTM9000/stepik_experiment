int unzip_arr(int arr[], const int length) {
    int new_length = 0;
    for (int i = 0; i < length; i++) {
        if (arr[i] >= 0) {
            new_length++;
        } else {
            if (i > 0) {
                new_length += -arr[i];
            }
        }
    }
    
    int write_pos = new_length - 1;
    for (int i = length - 1; i >= 0; i--) {
        if (arr[i] >= 0) {
            if (i < length - 1 && arr[i+1] < 0) {
                continue;
            }
            arr[write_pos--] = arr[i];
        } else {
            int count = -arr[i];
            if (i > 0) {
                int value = arr[i-1];
                for (int j = 0; j < count; j++) {
                    arr[write_pos--] = value;
                }
            }
        }
    }
    
    return new_length;
}