#include<stdio.h>

int main(){
	int a[]={3,6,4,7,5,2};
	int len=sizeof(a)/sizeof(a[0]);
	int i,j,k,t;
	for(i=0;i<len-1;i++){
		k=i;
		for(j=i+1;j<len;j++){
			if(a[k]>a[j]){
				k=j;
			}
		}
		if(k!=i){
			t=a[i];
			a[i]=a[k];
			a[k]=t;
		}
	}
	for(i=0;i<len;i++){
		printf("%d ",a[i]);	
	}
	return 0;
}
