#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	while(a--){
		int b;
		scanf("%d",&b);
		printf("%.15lf\n",(double)1/b);
	}
}