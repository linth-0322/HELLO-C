#include<stdio.h>

int main(){
	int a[]={3,5,2,8,4,13,6};
	int len=sizeof(a)/sizeof(a[0]);
	int i,j;
	for(i=0;i<len-1;i++){
		for(j=0;j<len-1-i;j++){
			if(a[j]>a[j+1]){
				int t=a[j];
				a[j]=a[j+1];
				a[j+1]=t;
			}
		}
	}
	for(i=0;i<len;i++){
		printf("%d ",a[i]);
	}
	return 0;
}
