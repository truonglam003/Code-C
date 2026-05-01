#include<stdio.h>
int main(){
	int a,tich=1;
	scanf("%d",&a);
	while(a>0){
		tich=tich*(a%10);
		a=a/10;
	}
	printf("%d\n",tich);
}
