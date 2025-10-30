#include<stdio.h>
int main(){
	int number,char_number,result;
	printf("nhap 1 so: ");
	scanf("%d",&number);
	int copy_number = number;
	while(number != 0){
		char_number = number % 10;
		result = result * 10 + char_number;
		number = number / 10;
	}
	printf("so dao nguoc la: %d",result);
	return 0;
}
