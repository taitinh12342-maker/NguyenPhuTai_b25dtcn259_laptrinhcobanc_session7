#include<stdio.h>
#include <math.h>
int main(){
	int n,temp,sodu,dem=0,tong=0;
	printf("nhap so nguyen ") ;
	scanf("%d",&n);
	if(n<0) {
		printf("loi nhap so nguyen duong");
		return 0;
	}
	temp=n;
	int k=n ;
    while (k != 0) {
        k /= 10;
        dem++; }
        k=n; 
	while(k!=0){
		sodu=k%10;
		 tong+= pow(sodu, dem); 
		 k/=10;
	} if(tong==temp) {
		printf("%d la so armtrong\n",temp);
		 
	}else{
	printf("%d ko phai la so armostrong\n",temp); 
	}return 0; 
	 
}

