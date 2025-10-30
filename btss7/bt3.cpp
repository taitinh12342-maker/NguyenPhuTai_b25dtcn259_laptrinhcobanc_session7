#include<stdio.h>
int main(){
	int n, temp,dao=0,sodu;
	printf("nhap so nguyen duong:");
	scanf("%d",&n);
	
	    if(n<0){
		printf("loi chi duoc nhap so nguyen duong!"); 
	     } 
	temp=n;
	while (n>0){
		sodu=n%10;
		dao=dao*10+sodu;
		n=n/10; 
	}	  
	     if(dao==temp){
	       printf("%d la so doi xung\n",temp); 
	    }
	else{
		printf("%d ko phai la so doi xung",temp);
 
	} return 0; 
}

