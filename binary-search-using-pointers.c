#include <stdio.h>

int binarysearch(const int *ptr, int n, int key) {
    const int *low = ptr;
    const int *high = ptr + n - 1;
    
    while (low <= high) {
        const int *mid = low + (high - low) / 2;
        
        if (*mid == key) {
            return (int)(mid - ptr);
        } else if (*mid < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;
    int key = 30;
    
    int index = binarysearch(arr, n, key);
    
    if (index != -1) {
        printf("Element %d found at index %d\n", key, index);
    } else {
        printf("Element %d not found\n", key);
    }
    
    return 0;
}
