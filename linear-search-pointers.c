#include <stdio.h>

int linearsearch(const int *ptr, int n, int key) {
    for (int i = 0; i < n; i++) {
        if (*(ptr + i) == key) {
            return i;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;
    int key = 40;
    
    int index = linearsearch(arr, n, key);
    
    if (index != -1) {
        printf("Element %d found at index %d\n", key, index);
    } else {
        printf("Element %d not found\n", key);
    }
    
    return 0;
}