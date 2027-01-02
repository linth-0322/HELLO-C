#include<stdio.h>

int main(){
	int a[]={1,3,5,7,9};
	int b[]={2,4,6,8,10};
	int i=0,j=0,t=0;
	int temp[10];
	while(i<5&&j<5){
		if(a[i]<b[j]){
			temp[t++]=a[i++];
		}else{
			temp[t++]=b[j++];
		}
	}
	while(i<5){
		temp[t++]=a[i++];
	}
	while(j<5){
		temp[t++]=b[j++];
	}
	for(i=0;i<10;i++){
		printf("%d ",temp[i]);
	}
	return 0;
}
