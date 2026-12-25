#include<stdio.h>

int main(){
	int n=1,i,total;
	for(i=1;i<10;i++){
		total=(n+1)*2;
		n=total;
	}
	printf("第一天小猴摘了%d个桃子\n",total);
	return 0;
}
