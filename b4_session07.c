#include<stdio.h>

int main(){
	int i, j, a, b;
	printf("moi ban nhap chieu dai , chieu rong: ");
	scanf("%d %d",&a,&b);
	for(i = 1; i <= a; i++){
		for(j = 1; j <= b; j++){
			printf("*");
		}
	    printf("\n");
	}
	return 0;
}
