#include<stdio.h>

int main(){
	int a,b,c;
	scanf("%d%d",&a,&b);
	if(a<b){
		a=a+b;
		b=a-b;
		a=a-b;
	}
	int p=a*b;
	c=a%b;
	while(c){
		a=b;
		b=c;
		c=a%b;
	}
	printf("最大公约数(GCD)：%d\n",b);
	printf("最小公倍数(LCM)：%d\n",p/b);
	return 0;
}
