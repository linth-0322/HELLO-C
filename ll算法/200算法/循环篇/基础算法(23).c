// 回文素数
#include<stdio.h>
#include<math.h>

int main(){
	int num,i,k;
	for(num=2;num<=1000;num++){
		k = (int)sqrt(num);
		for(i=2;i<=k;i++){
			if(num%i==0){
				break;
			}
		}
		if(i>k){
			int t=num,m=0;
			while(t){
				m = m*10+t%10;
				t/=10;
			}
			if(num==m){
				printf("%d ",num);
			}
		}
	}
	return 0;
}
