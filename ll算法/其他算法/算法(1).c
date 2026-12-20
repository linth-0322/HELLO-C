// malloc和free
#include<stdio.h>
#include<stdlib.h>

int main(){
	int *p=(int*)malloc(10*(sizeof(int)));
	if(p==NULL){
		printf("malloc失败\n");
		return 1;
	}
	int i;
	for(i=0;i<10;i++){
		*(p+i)=i+1;
	}
	for(i=0;i<10;i++){
		printf("%d ",*(p+i));
	}
	free(p);
	p=NULL;
	return 0;
}

