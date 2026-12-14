#include<stdio.h>

int main(){
	int a,t,n=0;
	scanf("%d",&a);
	t=a;
	while(t){
		n=n*10+t%10;
		t/=10;
	}
	printf("%d的逆序数是%d\n",a,n);
	return 0;
}
