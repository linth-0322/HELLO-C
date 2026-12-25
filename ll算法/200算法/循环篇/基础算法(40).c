#include<stdio.h>
#include<math.h>

int main(){
	double a,x1,x0;
	printf("请输入a的值：");
	scanf("%lf",&a);
	printf("请输入第一个猜测值x0(0<x0<%lf)：",a);
	scanf("%lf",&x0);
	x1=(x0+a/x0)/2;
	while(fabs(x1-x0)>=1e-5){
		x0=x1;
		x1=(x0+a/x0)/2;
	}
	printf("%lf的算术平方根:%lf\n",a,x1);
	return 0;
}
