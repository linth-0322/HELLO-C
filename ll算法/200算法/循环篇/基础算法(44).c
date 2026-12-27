#include<stdio.h>

int main(){
	int n;
	printf("请输入奇数行：");
	scanf("%d",&n);
	int m=n/2+1;
	int i,j,k;
	for(i=0;i<m;i++){
		for(j=0;j<i;j++){
			printf(" ");
		}
		for(k=1;k<=m-i;k++){
			printf("%d",k);
		}
		for(k=m-i-1;k>=1;k--){
			printf("%d",k);
		}
		printf("\n");
	}
	// 下半部分第i行，为上半部分第m-2-i行
	for(i=0;i<m-1;i++){
		for(j=0;j<m-2-i;j++){
			printf(" ");
		}
		for(k=1;k<=i+2;k++){ // m-(m-2-i)
			printf("%d",k);
		}
		for(k=i+1;k>=1;k--){
			printf("%d",k);
		}
		printf("\n");
	}
	
	return 0;
}
