#include<stdio.h>
#include<math.h>
#define PI 3.14159265

int main(){
	double x =PI/6;
	int sign=1,num=1;
	double sum=0,fz=x,deno=1;
	double tern = sign*fz/deno;
	while(fabs(tern)>=1e-6){
		sum+=tern;
		sign=-sign;
		fz*=(x*x);
		num+=2;
		deno=1;
		int i;
		for(i=1;i<=num;i++){
			deno*=i;
		}
		tern =sign*fz/deno;
	}
	printf("%lf\n",sum);
	return 0;
}
