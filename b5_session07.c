#include<stdio.h>
#include<math.h>

int main(){
	int number,copy1,copy2,count = 0,char_number,result;
	printf("moi ban nhap so: ");
	scanf("%d",&number);
	copy1 = number;
	copy2 = number;
	while(copy1 != 0){
		copy1 = copy1 / 10;
		count++;
	}
	while(number != 0){
		char_number = number % 10;
		result = result + pow(char_number,count) ;
		number = number / 10;
	}
	if (result == copy2){
		printf("%d day la so armstrong ",result);
	}else{
		printf("%d day khong phai la so armstrong ",copy2);
	}
	return 0;
}
