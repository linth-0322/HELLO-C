#include<stdio.h>

int main(){
	double sum=1;
	int i=1;
	double deno=1;
	while(1/deno>=1e-10){
		sum+=1/deno;
		i++;
		deno*=i;
	}
	printf("e=%lf\n",sum);
	return 0;
}
