#include<stdio.h>
int main(){
	
	int length, width;
	int i, j;
	printf("nhap chieu dai: ");
	scanf("%d",&length);
	printf("nhap chieu rong: ");
	scanf("%d",&width);
	for(i=0; i < length; i++){
		for(j=0; j < width; j++){
		printf(" * ");
	    }
	   	printf("\n");
	}
	
	return 0;
}
