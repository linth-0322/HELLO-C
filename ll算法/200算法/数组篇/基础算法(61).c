#include<stdio.h>

int main(){
	int a[3][3]={3,7,5,
				 9,4,2,
				 5,3,1};
	int i,j,sum=0;
	for(i=0;i<3;i++){
		for(j=0;j<=i;j++){
			sum+=a[i][j];
		}
	}
	printf("下三角线元素之和为%d\n",sum);
	return 0;
}
