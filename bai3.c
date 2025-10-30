#include<stdio.h>
int main(){
	
	int number, charter_number, result = 0;
	printf("nhap so nguyen duong: ");
	scanf("%d", &number);
	int original_number = number;
	while(number != 0){
		charter_number = number % 10;
		result = result * 10 + charter_number;
		number = number / 10;		
	}
	if(original_number == result){
		printf("%d la so dao nguoc cua chinh no",original_number);
	} else{
		printf("%d khong la so doi xung(so dao nguoc la %d)",original_number, result);
	}
	return 0;
}
