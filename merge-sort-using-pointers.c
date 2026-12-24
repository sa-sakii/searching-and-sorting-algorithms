#include <stdio.h>

void mergesort(int *arr, int left, int right) {
    if (left >= right) {
        return;
    }
    
    int mid = left + (right - left)/2;
    
    mergesort(arr, left, mid);
    mergesort(arr, mid+1, right);
    
    int n1 = mid - left + 1;
    int n2 = right - mid; 
    int L[n1], R[n2];
    
    for (int i = 0; i < n1; i++) {
        *(L + i) = *(arr + left + i);
    }
    
    for (int j = 0; j < n2; j++) {
        *(R + j) = *(arr + mid + 1 + j);
    }
    
    int *p1 = L; 
    int *p2 = R;
    int *dest = arr + left;
    
    while (p1 < L + n1 && p2 < R + n2) {
        if (*p1 <= *p2) {
            *dest++ = *p1++;
        } else {
            *dest++ = *p2++;
        }
    }
    
    while (p1 < L + n1) {
        *dest++ = *p1++;
    }
    
    while (p2 < R + n2) {
        *dest++ = *p2++;
    }
}

int main()
{
    int arr[] = {10, 30, 50, 20, 40};
    int n = 5; 
    
    mergesort(arr, 0, n - 1);
    
    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");

    return 0;
}
