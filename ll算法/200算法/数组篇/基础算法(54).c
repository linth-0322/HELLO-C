#include<stdio.h>

int main(){
	int a[]={3,1,6,7,4};
	int len=sizeof(a)/sizeof(a[0]);
	int i,j,t;
	for(i=1;i<len;i++){
		t=a[i];
		j=i-1;
		while(j>=0&&a[j]>t){
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=t;
	}
	for(i=0;i<len;i++){
		printf("%d ",a[i]);
	}
	return 0;
}
