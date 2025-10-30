#include<stdio.h>
int main(){
	
	int n, charter_n, result=0;
	printf("nhap so nguyen: ");
	scanf("%d",&n);
	int original_n = n;
	while(n != 0){
		charter_n = n % 10;
		result = result * 10 + charter_n;
		n = n / 10;		
	}
	printf("%d la so nghich dao cua %d",result,original_n);
	return 0;
}
