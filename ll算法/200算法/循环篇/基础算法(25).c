#include<stdio.h>
#include<math.h>

int main(){
	int fz=1;
	double deno=1,sum=0,fraction=1;
	while(fabs(fraction)>=1e-9){
		sum+=fraction;
		fz=-fz;
		deno+=2;
		fraction=fz/deno;
	}
	double pi = 4*sum;
	printf("%lf\n",pi);
	return 0;
}
