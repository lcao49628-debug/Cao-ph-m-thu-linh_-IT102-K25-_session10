#include <stdio.h>

int main() {
    int n, i, x;
    int a[100];
    int left, right, mid;
    int found = 0; 

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang (theo thu tu tang dan):\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    left = 0;
    right = n - 1;

    while (left <= right) {
        mid = (left + right) / 2; 

        if (a[mid] == x) { 
            printf("%d\n", mid); 
            found = 1; 
            break;
        } else if (a[mid] < x) {
            left = mid + 1; // ptu giua va toan bo ben trai nho hon x nen tim khoang ben phai 
        } else {
            right = mid - 1; // ptu giua va toan bo ben phai lon hon x nen tim khoang ben trai 
        }
    }


    if (found == 0) {
        printf("Khong tim thay\n");
    }

    return 0;
}

