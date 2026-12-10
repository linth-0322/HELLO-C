#include<stdio.h>

int main(){
	int n,count=0;
	printf("请输入一个整数：");
	scanf("%d",&n);
	int t = n;
	while(t){
		t /= 10;
		count++;
	}
	printf("%d是%d位数\n",n,count);
	return 0;
}
