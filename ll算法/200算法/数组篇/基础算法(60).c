#include<stdio.h>

int main(){
	int a[3][3]={3,5,2,
				 4,8,9,
				 6,3,7};
	int i,sum=0;
	for(i=0;i<3;i++){
		sum+=a[i][3-1-i];
	}
	printf("副对角线之和为%d\n",sum);
	return 0;
}
