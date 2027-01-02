#include<stdio.h>

int main(){
	int a[]={3,5,9,6,4};
	int len =sizeof(a)/sizeof(a[0]);
	int max_index=0,i;
	for(i=0;i<len;i++){
		if(a[max_index]<a[i]){
			max_index=i;
		}
	}
	printf("最大值为%d\n",a[max_index]);
	return 0;
}
