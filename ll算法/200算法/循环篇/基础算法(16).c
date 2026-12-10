#include<stdio.h>

// 逆序打印
int main(){
	int n;
	printf("请输入一个整数：");
	scanf("%d",&n);
	while(n){
		printf("%d",n%10);
		n/=10;
	}
	return 0;
}
