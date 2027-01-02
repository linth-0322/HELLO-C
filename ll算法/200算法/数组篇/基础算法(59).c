#include<stdio.h>

int main(){
	int a[3][3]={3,8,9,
				 2,4,5,
				 3,0,6};
	int sum=0,i;
	for(i=0;i<3;i++){
		sum+=a[i][i];
	}
	printf("主对角线之和是%d\n",sum);
	return 0;
}
