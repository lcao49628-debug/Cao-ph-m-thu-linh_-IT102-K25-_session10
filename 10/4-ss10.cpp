#include <stdio.h>
int main (){
	int n , i , j , temp , a[5];
	printf("Nhap so phan tu mang:");
	scanf("%d" , &n);
	
	printf("Cac phan tu lan luot cua mang la:\n");
	for(i = 0 ; i < 5 ; i++){
		scanf("%d" , &a[i]);
	}
	
	for(i = 0 ; i < 5 ; i++){
		for(j = 0 ; j < 5 - i - 1 ;j++){
			if(a[j] > a[j + 1]){
				temp = a[j];
				a[j] = a[j+1];
				a[j + 1] = temp;
			}
		}
	}
	printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);		
    }   
	return 0;
}
