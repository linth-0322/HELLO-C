#include<stdio.h>

int main(){
	int a[3][2]={4,7,3,8,2,5};
	int i,j;
	int max_row=0,max_col=0,max_index=0;
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			if(a[max_row][max_col]<a[i][j]){
				max_row=i;
				max_col=j;
			}
		}
	}
	max_index=max_row*3+max_col+1;
	printf("数字最大数为：a[%d][%d]=%d,它在数组的第%d位，它的前面有%d个元素\n",
		max_row,max_col,a[max_row][max_col],max_index,max_index-1);
	return 0;
}
