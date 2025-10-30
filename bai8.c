#include<stdio.h>
int main(){
	
	int n, x, count=0;
	printf("nhap so nguyen n: ");
	scanf("%d", &n);
	printf("nhap chu so nguyen (0-9): ");
	scanf("%d", &x);
	int original_n = n;
	
	if(n == 0 && x ==0){
		count=1;
	} else{
		while(n != 0){
		int digit = n % 10;
		if(digit == x){
			count++;
			}
		n = n / 10;
		}
	}
	printf("%d xuat hien %d lan ben trong %d",x,count,original_n);
	 
	return 0;
}
