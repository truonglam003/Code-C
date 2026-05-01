#include<stdio.h>
int main(){
	int a,dem=0;
	scanf("%d",&a);
	while(a>0){
		a=a/10;
		dem++;
	}
	printf("%d\n",dem);
}
