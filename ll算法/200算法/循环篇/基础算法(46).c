#include<stdio.h>

int main(){
	int num,square,rightdights,factor;
	for(num=1;num<1000;num++){
		square=num*num;
		factor=1;
		while(factor<=num){
			factor*=10;
		}
		rightdights=square%factor;
		if(rightdights==num){
			printf("%d ",num);
		}
	}
	return 0;
}
