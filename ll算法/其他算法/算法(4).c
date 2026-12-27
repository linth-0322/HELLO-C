#include<stdio.h>

// 打印菱形，从1开始算

//上半部分
// 第1行: 空格：3	星号 1
// 第2行: 空格：2	星号 3
// 第3行: 空格：1	星号 5

// 第4行: 空格：0	星号 7

//下半部分
// 第1行: 空格：1	星号 5
// 第2行: 空格：2	星号 3
// 第3行: 空格：3	星号 1
int main(){
	int n=4;
	int i,j,k;
	for(i=1;i<=n;i++){
		for(j=1;j<=n-i;j++){
			printf(" ");
		}
		for(k=1;k<=2*i-1;k++){
			printf("*");
		}
		printf("\n");
	}
	for(i=1;i<=n-1;i++){
		for(j=1;j<=i;j++){
			printf(" ");
		}
		for(k=1;k<=2*(n-i)-1;k++){
			printf("*");
		}
		if(i<n-1){
			printf("\n");
		}

	}
	return 0;
}
