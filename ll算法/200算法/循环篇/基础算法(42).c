#include<stdio.h>

int main(){
	int m;
	printf("请输入菱形的总行:");
	scanf("%d",&m);
	int n=(m+1)/2;
	int i,j,k;
	for(i=1;i<=n;i++){
		for(j=1;j<=n-i;j++){
			printf(" ");
		}
		for(k=1;k<=i;k++){
			printf("%d",k);
		}
		for(k=i-1;k>=1;k--){
			printf("%d",k);
		}
		printf("\n");
	}
	for(i=1;i<=n-1;i++){
		for(j=1;j<=i;j++){
			printf(" ");
		}
		for(k=1;k<=n-i;k++){
			printf("%d",k);
		}
		for(k=n-i-1;k>=1;k--){
			printf("%d",k);
		}
		printf("\n");
	}
	return 0;
}
