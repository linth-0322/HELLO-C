#include<stdio.h>

// a,b,c —> a给b,b给c,c给a
int main(){
	int a,b,c;
	scanf("%d%d%d",&a,&b,&c);
	printf("交换前a=%d,b=%d,c=%d\n",a,b,c);
	int t = a;
	a = c;
	c = b;
	b = t;
	printf("交换后a=%d,b=%d,c=%d\n",a,b,c);
	return 0;
}
