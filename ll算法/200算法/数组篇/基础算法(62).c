#include<stdio.h>

int main(){
	int a[3][3]={4,7,5,
				 2,8,6,
				 1,3,9};
	int i,j,sum=0;
	for(i=0;i<3;i++){
		for(j=i;j<3;j++){
			sum+=a[i][j];
		}
	}
	printf("上三角线之和%d",sum);
	return 0;
}
