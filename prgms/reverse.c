#include <stdio.h>
int main()
{
    int n, i, j;
    printf("Enter the size of array: ");
    scanf("%d", &n);

    int arr[n], rev[n];

    printf("Enter the elements of array:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    i = n - 1;
    j = 0;
    while(i >= 0) {
        rev[j] = arr[i];
        i--;
        j++;
    }

    printf("Reversed array:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", rev[i]);
    }

    return 0;
}
