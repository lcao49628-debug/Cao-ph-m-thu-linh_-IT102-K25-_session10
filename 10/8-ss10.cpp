#include <stdio.h>
int i , j;
bubbleSort(int a[], int n) {
    for ( i = 0; i < n - 1; i++) {
        int exchange = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                exchange = 1;
            }
        }
        if (!exchange) break;
    }
}

int binarySearch(int arr[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == x)
            return mid; 
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1; 
    }
    return -1; 
}

int main() {
    int n, x, i;
    int a[100];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap %d phan tu cua mang:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    bubbleSort(a, n);

    printf("\nMang sau khi sap xep tang dan: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n\nNhap gia tri can tim: ");
    scanf("%d", &x);

    int result = binarySearch(a, n, x);

    if (result != -1)
        printf("Phan tu %d nam o vi tri chi so: %d\n", x, result);
    else
        printf("Khong tim thay %d trong mang.\n", x);

    return 0;
}

