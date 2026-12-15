// 素数(改进)
#include<stdio.h>
#include<math.h>
int main(){
	int i,n;
	scanf("%d",&n);
	int k = (int)sqrt(n);
	for(i=2;i<=k;i++){
		if(n%i==0){
			break;
		}
	}
	if(i<=k){
		printf("%d 不是素数\n",n);
	}else{
		printf("%d 是素数\n",n);
	}
	return 0;
}
	
