#include<stdio.h>
int main(){
	int i,j,m,n;
	printf("nhap chieu dai:");
	scanf("%d",&m) ;
	printf("nhap chieu rong:");
	scanf("%d",&n);
	if(n>m){
		printf("Loi chieu dai phai lon hon chieu rong"); 
	} 
	if(m<0||n<0) {
		printf("chieu dai va chieu rong ph?i lon hon 0"); 
	}
	for(i=0;i<m;i++) {
		for(j=0;j<n;j++){
			printf("*"); 
		} printf("\n"); 
	}return 0; 
}

