#include<stdio.h>

int main(){
	int number,char_number,count = 0,n,x;
	printf("nhap 1 so n: ");
	scanf("%d",&number);
	printf("nhap 1 so x: ");
	scanf("%d",&x);
	int copy = number;
	while(number != 0){
		char_number = number % 10;
		if(x == char_number){
			count++;
		}
		number = number / 10;
	}
	printf("so %d xuat hien %d trong so %d",x,count,copy);
	return 0;
}
