// 素数(基础)
#include<stdio.h>

int main(){
	int n,i;
	scanf("%d",&n);
	for(i=2;i<n;i++){
		if(n%i==0){
			break;
		}
	}
	if(i==n){
		printf("%d 是素数\n",n);
	}else{
		printf("%d 不是素数\n",n);
	}
	return 0;
}
