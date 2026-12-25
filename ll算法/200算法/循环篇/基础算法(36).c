#include<stdio.h>
#define M 2

int main(){
	int sta_n=1110;
	int n=0;
	int b=1;
	int t=sta_n;
	while(t){
		n+=t%10*b;
		b*=M;
		t/=10;
	}
	printf("%d 进制数 %d 的十进制数是：%d\n",M,sta_n,n);
	return 0;
}
