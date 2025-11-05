#include <stdio.h>

int main() {
    int n, i, x;
    int a[100]; 
    int flag = 0;

  
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

 
    printf("Nhap cac phan tu trong mang:\n");
    for(i = 0; i < n; i++) {
    	printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

   
    for(i = 0; i < n; i++) {
        if(a[i] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            flag = 1; 
            break;     
        }
    }
    if(!flag) {
        printf("Khong tim thay\n");
    }

    return 0;
}


