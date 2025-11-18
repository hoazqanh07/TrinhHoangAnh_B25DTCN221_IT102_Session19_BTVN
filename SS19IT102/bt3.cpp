#include <stdio.h>

void average(int *a, int n, float *result){
	int sum = 0;
	
	for(int i = 0 ; i < n ; i++){
		sum += *(a + i);
	}
	*result = (float)sum / n;
}
	

int main(){
	int n;
	printf("Nhap so phan tu trong mang: ");
	scanf("%d" , &n);
	
	int a[n];
	for(int i = 0 ; i < n ; i++){
		printf("a[%d] = " , i);
		scanf("%d" , &a[i]);
	}
	float avg; 
	average(a, n , &avg);
	printf("Trung binh cong cua mang la: %.2f\n" , avg);
	return 0;
}
