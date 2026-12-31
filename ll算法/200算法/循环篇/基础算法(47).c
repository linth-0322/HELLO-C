#include<stdio.h>

int main(){
	int i,j,k,count=0;
	for(i=1;i<=4;i++){
		for(j=1;j<=4;j++){
			for(k=1;k<=4;k++){
				if(i != j && i != k && k != j){
					int num=i*100+j*10+k;
					printf("%d ",num);
					count++;
				}
			}
		}
	}
	printf("\n符合要求的三位数总数：%d\n",count);
	return 0;
}
