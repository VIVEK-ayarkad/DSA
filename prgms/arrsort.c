#include <stdio.h>
int main() {
    int arr[10], n, i, flag;
    printf("Enter the n value:");
    scanf("%d", &n);
    printf("Enter the array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            flag = 0; 
            break;
        }
    }
    if (flag == 0) {
        printf("Not sorted\n");
    } else {
        printf("Sorted\n");
    }
    return 0;
}