#include<stdio.h>
int main(){
	int x,temp,sodu,dem=0,n;
	printf("nhap so nguyen n:");
	scanf("%d",&n);
	printf("nhap so x(0-9):");
	scanf("%d",&x);
	if(x<0||x>9){
		printf("loi! x chi duoc phep nhap tu 0-9");
	}
	if(n<0){
		n=-n;
	}
	while(n!=0){
		sodu=n%10;
		if(sodu==x){
			dem++;
		}
		n=n/10;
	}
	printf("chu so %d xuat hien %d lan",x,dem);
	return 0;
}

