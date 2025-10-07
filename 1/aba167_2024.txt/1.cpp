int unzip_arr(int arr[], const int length) {
    int new_length = 0;
    for (int i = 0; i < length; i++) {
        if (arr[i] >= 0) {
            new_length++;
        }
        else {
            if (i > 0 && arr[i - 1] >= 0) {
                new_length += -arr[i];
            }
            else {
                new_length++;
            }
        }
    }

    int temp[100];
    int temp_pos = 0;

    for (int i = 0; i < length; i++) {
        if (arr[i] >= 0) {
            temp[temp_pos++] = arr[i];
        }
        else {
            if (i > 0 && arr[i - 1] >= 0) {
                int count = -arr[i];
                int value = arr[i - 1];
                for (int j = 0; j < count; j++) {
                    temp[temp_pos++] = value;
                }
            }
            else {
                temp[temp_pos++] = arr[i];
            }
        }
    }

    for (int i = 0; i < new_length; i++) {
        arr[i] = temp[i];
    }

    return new_length;
}