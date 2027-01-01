#include<stdio.h>

int main(){
	int arr[]={1,3,14,-9,6,0};
	int len =sizeof(arr)/sizeof(arr[0]);
	int i,max=arr[0];
	for(i=0;i<len;i++){
		if(max<arr[i]){
			max=arr[i];
		}
	}
	printf("最大数为：%d\n",max);
	return 0;
}
