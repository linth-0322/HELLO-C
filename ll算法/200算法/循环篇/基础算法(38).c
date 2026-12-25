#include<stdio.h>

int main(){
	double sum=100;
	double h=sum/2;
	int n;
	for(n=2;n<=10;n++){
		sum+=2*h;
		h/=2;
	}
	printf("第10次落地共经过%f米\n",sum);
	printf("第10次反弹%f米\n",h);
	return 0;
}
