#include<stdio.h>

int main(){
	int num,i,flag=1;
	printf("请输入一个正整数：");
	scanf("%d",&num);
	if(num==1){
		printf("%d没有质因子\n",num);
	}else{
		printf("%d=",num);
		for(i=2;i<=num;i++){
			while(num%i==0){
				if(flag){
					printf("%d",i);
					flag=0;
				}else{
					printf("*%d",i);
				}
				num/=i;
			}
		}
	}
	return 0;
}
