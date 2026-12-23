#include<stdio.h>
#include<math.h>

int main(){
	double n=1;
	double sum=0,fraction=1;
	while(fraction>=1e-6){
		sum+=fraction;
		n++;
		fraction=1/(n*n);
	}
	double pi=sqrt(6*sum);
	printf("%f\n",pi);
	return 0;
}
