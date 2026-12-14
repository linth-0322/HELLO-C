#include<stdio.h>

int main(){
	int n,m=0,t;
	scanf("%d",&n);
	t=n;
	while(t){
		m=m*10+t%10;
		t/=10;
	}
	if(m==n)
		printf("%d是回文数\n",n);
	else
		printf("%d不是回文数\n",n);
	return 0;
}
