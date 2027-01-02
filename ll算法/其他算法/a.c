#include<stdio.h>

int main(){
	FILE *fp=fopen("D:\\DEV\\算法练习\\hehe.txt","a+");
	if(fp==NULL){
		printf("读取失败");
		return 1;
	}
	int ch;
	while((ch=getchar())!='&'){
		fputc(ch,fp);
	}

	while((ch=fgetc(fp))!=EOF){
		printf("%c",ch);
	}
	fclose(fp);
	return 0;
}
