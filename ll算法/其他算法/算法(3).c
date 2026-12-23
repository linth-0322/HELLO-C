#include<stdio.h>
#include<string.h>
int main(){
	char name1[]="zhangsan";
	char name2[10]={0};
	strncpy(name2,name1,5);
	printf("%s",name2);
	return 0;
}

