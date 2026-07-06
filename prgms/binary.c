#include <stdio.h>
int main() {
    int arr[50], n, i, ele, low, high, mid;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements in ascending order:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the element to search: ");
    scanf("%d", &ele);
    low=0;
    high=n-1;
    mid=(low+high)/2;
    while(low<=high) {
        if(arr[mid]<ele)
            low=mid+1;
        else if(arr[mid]==ele) {
            printf("Element %d found at position %d\n", ele, mid + 1);
            break;
        }
        else
            high=mid-1;
        
        mid=(low+high)/2;
    }
    if (low > high)
        printf("Element not found\n");     
    return 0;
}