#include <stdio.h>
int main() {
    int n, i, key, flag = 0;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    int arr[n];  
    printf("Enter the elements:\n");
    for (i = 0; i < n; i++) {  
        scanf("%d", &arr[i]);  
    }
    printf("Enter the element to search: ");
    scanf("%d", &key);  
    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            flag = 1;
            break;  
        }
    }
    if (flag == 1) {
        printf("Element found\n");
    } else {
        printf("Element not found\n");
    }
    return 0;
}

