#include<stdio.h>

int main(){
	int a,n,item;
	printf("请输入a的值：");
	scanf("%d",&a);
	printf("请输入n的值：");
	scanf("%d",&n);
	int sum=0;
	item=a;
	while(n){
		sum+=item;
		item=item*10+a;
		n--;
	}
	printf("%d",sum);
	return 0;
}
