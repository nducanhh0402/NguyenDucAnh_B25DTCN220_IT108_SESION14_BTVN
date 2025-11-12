#include <stdio.h>

int findLeastFrequent(int arr[], int size) {
    int minCount = size + 1;
    int result = arr[0];

    for (int i = 0; i < size; i++) {
        int count = 0;
        for (int j = 0; j < size; j++) {
            if (arr[i] == arr[j]) count++;
        }
        if (count < minCount) {
            minCount = count;
            result = arr[i];
        }
    }
    return result;
}

int main() {
    int arr[] = {1, 3, 3, 2, 4, 2, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int least = findLeastFrequent(arr, size);
    printf("Phan tu xuat hien it nhat: %d\n", least);
    return 0;
}

