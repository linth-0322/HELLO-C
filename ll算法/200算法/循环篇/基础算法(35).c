#include<stdio.h>

int main(){
	int i,n=10000;
	for(i=1;i<=n;i++){
		int j,sum=0;
		for(j=1;j<i;j++){
			if(i%j==0){
				sum+=j;
			}
		}
		if(i==sum)
			printf("%d ",i);
	}
	return 0;
}
