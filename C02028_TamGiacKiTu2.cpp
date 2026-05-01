#include<stdio.h>
int main(){
	int n;
	scanf("%d",&n);
	for(int i=1;i<=2*n;i+=2){
		int x=i;
		for(int j=1;j<=2*n-i;j+=2){
			printf("%c",x+64);
			x+=2;
		}
		printf("\n");
	}
}
