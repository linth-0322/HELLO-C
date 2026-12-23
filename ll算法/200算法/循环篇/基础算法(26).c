#include<stdio.h>

int main(){
	int i=1;
	double res=1,fz=2,n=1;
	while(i<=10000){
		res*=fz*fz/(n*(n+2));
		fz+=2;
		n+=2;
		i++;
	}
	double pi=res*2;
	printf("%f\n",pi);
	return 0;
}
