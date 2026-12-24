#include<stdio.h>

int main(){
	double sum=0,a=2,b=1;
	int i,n;
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		sum+=a/b;
		double t=a;
		a=a+b;
		b=t;
	}
	printf("前n项的和：%lf\n",sum);
	return 0;
}
