#include <stdio.h>

swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

bubbleSort(int a[], int n) {
    int i, j;
    int exchange;
    for (i = 0; i < n - 1; i++) {
        exchange = 0; 
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                swap(&a[j], &a[j + 1]);
                exchange = 1;
            }
        }
        
        if (!exchange) break;
    }
}


int binarySearch(int a[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (mid == x)  
            return a[mid];
        else if (mid < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1; 
}


int main() {
    int n, i, id;
    int products[100];

    printf("Nhap so luong san pham: ");
    scanf("%d", &n);


    printf("Nhap gia cac san pham:\n");
    for (i = 0; i < n; i++) {
        printf("San pham %d: ", i);
        scanf("%d", &products[i]);
    }

    
    printf("Nhap ma san pham (ID) can tim: ");
    scanf("%d", &id);

    if (id >= 0 && id < n) {
        printf("\nGia cua san pham co ID %d: %d\n", id, products[id]);
    } else {
        printf("\nKhong ton tai san pham co ID %d\n", id);
    }

    bubbleSort(products, n);

    printf("\nDanh sach gia san pham sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", products[i]);
    }

    printf("\n");
    return 0;
}
