#include<stdio.h>
int main(){
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		int cong=n-1,x=i;
		for(int j=1;j<=i;j++){
			printf("%c ",x+64);
			x+=cong;
			cong--;
		}
		printf("\n");
	}
}
