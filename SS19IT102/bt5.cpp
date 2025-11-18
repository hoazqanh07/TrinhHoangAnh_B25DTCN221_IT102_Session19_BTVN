#include <stdio.h>

int compareArrays(int *a, int *b, int n){
	for(int i = 0 ; i < n ; i++){
	if(*(a + i) != *(b + i)){
		return 0;
		}
	}
}

int main (){
	int a1[100];
	int a2[100];
	int n;
	printf("Nhap so phan tu trong mang: ");
	scanf("%d" , &n);
	
	for(int i = 0 ; i < n ; i++){
		printf("a1[%d] = " , i);
		scanf("%d" ,  &a1[i]);
	}
	
	printf("\n");
	
	for(int i = 0 ; i < n ; i++){
		printf("a2[%d] = " , i);
		scanf("%d" ,  &a2[i]);
	}
	
	if(compareArrays(a1, a2, n)){
		printf("Hai mang giong nhau. \n");
	}else {
		printf("Hai mang khac nhau. \n");
	}
	
	return 0;
}
