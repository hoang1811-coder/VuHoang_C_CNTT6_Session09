#include <stdio.h>

int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int maxCount = 0;

    int freq[n];
    for (int i = 0; i < n; i++) {
        freq[i] = -1; 
    }
    for (int i = 0; i < n; i++) {
        if (freq[i] == -1) {
            int count = 1;
            for (int j = i + 1; j < n; j++) {
                if (arr[i] == arr[j]) {
                    count++;
                }
            }
            freq[i] = count;
            if (count > maxCount) {
                maxCount = count;
            }
        }
    }
    printf("Cac phan tu xuat hien nhieu nhat: ");
    for (int i = 0; i < n; i++) {
        if (freq[i] == maxCount) {
            printf("%d ", arr[i]);
        }
    }

    printf("\n");
    return 0;
}
