#include<stdio.h>
#include<math.h>

int isSquare(int n){
	int r=(int)sqrt(n);
	return r*r==n;
}
int main(){
	int x;
	for(x=1;x<=10000;x++){
		if(isSquare(x+100)&&isSquare(x+268)){
			printf("%d ",x);
		}
	}
	return 0;
}

//int main(){
//	int d1,d2;
//	for(d2=2;d2*d2<168;d2++){
//		if(168%d2==0){
//			d1=168/d2;
//			if(d1%2==0&&d1>d2){
//				int a=(d1-d2)/2;
//				int b=(d1+d2)/2;
//				int x=a*a-100;
//				if(x+100==a*a&&x+268==b*b){
//					printf("%d ",x);
//				}
//			}
//		}
//	}
//	return 0;
//}
