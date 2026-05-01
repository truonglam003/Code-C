#include<stdio.h>
int main(){
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		int x=1;
		for(int j=1;j<=2*i-1;j++){
			if(j<=i){
				printf("%c",x+63);
				x+=2;
			}
			if(j==i) x-=2;
			if(j>i){
				x-=2;
				printf("%c",x+63);
			}
		}
		printf("\n");
	}
}
