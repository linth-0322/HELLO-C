#include<stdio.h>

// 打印菱形，从0开始算

int main(){
	int n=4;
	int i,j,k;
	for(i=0;i<n;i++){
		for(j=0;j<(n-1)-i;j++){
			printf(" ");
		}
		for(k=0;k<2*i+1;k++){
			printf("*");
		}
		printf("\n");
	}
for(i=0;i<n-1;i++){
	for(j=0;j<(n-1)-(n-2-i);j++){	// 对应的行是 n-2-i;再套用上面的公式
		printf(" ");
	}
	for(k=0;k<2*(n-2-i)+1;k++){	   //  对应的行是 n-2-i;再套用上面的公式
		printf("*");
	}
	printf("\n");
}
	return 0;
}
