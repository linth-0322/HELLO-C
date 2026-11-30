// 两点之间的距离
#include<stdio.h>
#include<math.h>

int main(){
	double x1,x2,y1,y2,d;
	printf("请输入第一个点的坐标（x1,y1):");
	scanf("%lf%lf",&x1,&y1);
	printf("请输入第二个点的坐标（x2,y2):");
	scanf("%lf%lf",&x2,&y2);
	d = sqrt(pow(x2-x1,2)+pow(y2-y1,2));
	printf("两点之间的直线距离是%.2f\n",d);
	return 0;
}
