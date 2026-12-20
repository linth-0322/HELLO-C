// calloc和free
#include<stdio.h>
#include<stdlib.h>

int main(){
	int* p=(int*)calloc(10,sizeof(int));
	if(p==NULL){
		puts("calloc失败");
		return 1;
	}
	int i=0;
	for(i=0;i<10;i++){
		printf("%d ",*(p+i)); // calloc全部初始化为0
	}
	free(p);
	p=NULL;
	return 0;
}
