#include<stdio.h>
// 玫瑰花数
int main(){
	int n;
	for(n=1000;n<10000;n++){
		int t=n,m=0;
		while(t){
			int d=t%10;
			m+=d*d*d*d;
			t/=10;
		}
		if(m==n)
			printf("%d ",n);
	}
	return 0;
}
