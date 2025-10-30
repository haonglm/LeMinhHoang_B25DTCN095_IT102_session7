#include<stdio.h>
#include<math.h>
int main (){
	int number, count = 0 ,charterNumber, result = 0;
	printf("Nhap so nguyen: ");
	scanf("%d", &number);
	
	int copyNumber1 = number;
	int copyNumber2 = number;

	while (copyNumber1 != 0){
		copyNumber1  = copyNumber1  / 10;
		count++;
	}	
	while (copyNumber2  !=0){
		charterNumber = copyNumber2  % 10;
		result= pow(charterNumber,count) + result;
		copyNumber2 = copyNumber2 / 10;
	}	
	if (result == number){
		printf("%d la so Amstrong",number);
	} else{
		printf("%d khong la so amstrong",number);
	}
	return 0;
}
