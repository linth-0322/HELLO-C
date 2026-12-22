#include<stdio.h>

int main(){
	int n;
	scanf("%d",&n);
	int fact=1,i,sum=0;
	for(i=1;i<=n;i++){
		fact*=i;
		sum+=fact;
	}
	printf("1! + 2! + ... + %d! = %d \n",n,sum);
	return 0;
}
