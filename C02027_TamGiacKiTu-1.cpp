#include<stdio.h>
int main(){
	int n;
	scanf("%d",&n);
	int x=0;
	for(int i=1;i<=n;i++){
		x+=i;
		for(int j=1;j<=i;j++){
			printf("%c ",x+96);
			if(j<i){
				if(i%2==1) x++;
				else x--;
			}
			if(i%2==0 && j==i) x--;
		}
		printf("\n");
	}
}
