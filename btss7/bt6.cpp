#include<stdio.h>
int main(){
	int sodu,sodao,m,n;
	printf("nhap so nguyen bat ki:");
	scanf("%d",&n);
	if(n<0){
		printf("loi chi duoc nhap so duong!");
		
	}while(n!=0){
		sodu=n%10;
		sodao=sodao*10+sodu;
		n=n/10;
		
	}
	printf("vay so dao nguoc la:%d\n",sodao);
}

