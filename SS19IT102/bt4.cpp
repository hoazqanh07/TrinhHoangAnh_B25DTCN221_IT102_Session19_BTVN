#include <stdio.h>

int countValue(int *a, int n, int x){
	int count = 0;
	for(int i = 0 ; i < n ; i++){
		if (*(a+i) == x){
			count++;
		}		
	}
	return count;
}

int main (){
	int n , x;
	int a[100];
	printf("Nhap so phan tu trong mang: ");
	scanf("%d" , &n);
	
	for(int i = 0 ; i < n ; i++){
		printf("a[%d] = " , i);
		scanf("%d" , &a[i]);
	}
	
	printf("Nhap gia tri x can tim: ");
	scanf("%d" , &x);
	
	int result = countValue(a, n, x);
	printf("Gia tri %d xuat hien %d lan trong mang: \n" , x , result);
	return 0;
}
