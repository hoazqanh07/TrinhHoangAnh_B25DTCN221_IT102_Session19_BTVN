#include <stdio.h>

void  countEvenOdd(int *a, int n, int *even, int *odd){
	*even = 0;
	*odd = 0;
	for(int i = 0 ; i < n ; i++){
		if(*(a+i) % 2 == 0){
			(*even)++;
		}else{
			(*odd)++;
		}
	}
}

int main(){
	int even;
	int odd;
	int n;
	printf("Nhap so phan tu trong mang: ");
	scanf("%d" , &n);
	
	int a[n];
	for(int i = 0 ; i < n ; i++){
		printf("a[%d] = " , i);
		scanf("%d" , &a[i]);
	}
	countEvenOdd(a, n, &even, &odd);
	printf("Phan tu so chan trong mang la: %d\n" , even);
	printf("Phan tu so le trong mang la: %d" , odd);
	return 0;
}
