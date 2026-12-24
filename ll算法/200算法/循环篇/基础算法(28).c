#include<stdio.h>
#include<math.h>
int main(){
	int sign=1;
	double sum=0,deno=1,tern=sign/deno;
	while(fabs(tern)>=1e-6){
		sum+=tern;
		sign=-sign;
		deno++;
		tern=sign/deno;
	}
	printf("ln(2)的近似值：%f\n",sum);
	return 0;
}
