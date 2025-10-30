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
	if(result == copy_number ){
		printf("%d day la so doi xung",result);
	}else{
		printf("%d day khong phai la so doi xung",copy_number);
	}
	return 0;
}
