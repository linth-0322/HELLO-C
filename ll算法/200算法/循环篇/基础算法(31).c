#include<stdio.h>
// 斐波那契数列
int f(int n);
int main(){
	int n;
	scanf("%d",&n);
	int i;
	for(i=1;i<=n;i++){
		printf("%d ",f(i));
	}
	
	return 0;
}
int f(int n){
	if(n==1||n==2)
		return 1;
	return f(n-1)+f(n-2);
}
