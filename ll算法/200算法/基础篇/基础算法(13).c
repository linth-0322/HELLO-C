#include<stdio.h>

int main(){
	double f,c;
	printf("请输入摄氏温度：");
	scanf("%lf",&c);
	f=c*9.0/5.0+32.0;
	printf("对应的华氏温度为%.2f\n",f);
	return 0;
}
