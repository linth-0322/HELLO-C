#include<stdio.h>

int main(){
	FILE *fp;
	fp=fopen("hello.txt","r");
	if(fp==NULL)
		printf("GG");
	return 0;
}
