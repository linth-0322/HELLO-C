#include<stdio.h>

int main(){
	int a[3][3]={{-96,20,98},{-65,95,106},{100,26,-400}};
	int row,col,index;
	printf("请输入要查询的行号(0-2)：");
	scanf("%d",&row);
	printf("请输入要查询的列号(0-2)：");
	scanf("%d",&col);
	if(row>=0&&row<3&&col>=0&&col<3){
		index=row*3+col+1;
		printf("元素a[%d][%d]的值是%d，在数组的第%d个位置，它的前面有%d个元素\n",row,col,a[row][col],index,index-1);
	}else{
		printf("输入错误\n");
	}
	return 0;
}
