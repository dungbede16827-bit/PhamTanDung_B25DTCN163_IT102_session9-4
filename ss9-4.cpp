#include <stdio.h>
int main () {
	// buoc 1 khai bao bien 
	int n,arrayNumber[100],sum;
	float result =0;
	//buoc 2 : lay gia tri 
	printf("moi ban nhap so luong phan tu trong mang ");
	scanf("%d",&n);
	
	// buoc 3 nhap gia tri cua tung phan tu 
	for(int i = 0 ; i<n; i++) {
		printf("moi ban nhap phan tu thu %d ",i+1);
		scanf("%d",&arrayNumber[i]);
	}
	// tinh gia tri trung binh
	for(int i =0;i<n;i++){
		sum +=  arrayNumber[i];
	} 
	result = (float)sum/n;
	
	printf("gia tri trung binh  = %f",result);
	
	
	return 0;
}
