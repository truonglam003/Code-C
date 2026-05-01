#include<stdio.h>
int main(){
	int n,m;
	scanf("%d %d",&n,&m);
	if(n>=m){
		for(int i=n;i>=1;i--){
			int x=i;
			for(int j=1;j<=m;j++){
				if(j<i) printf("%d",x--);
				else printf("%d",x++);
			}
			printf("\n");
		}
	}
	else{
		for(int i=1;i<=n;i++){
			int x=m-i+1;
			for(int j=1;j<=m;j++){
				if(j<=m-i) printf("%d",x--);
				else printf("%d",x++);	
			}
			printf("\n");
		}
	}
}
