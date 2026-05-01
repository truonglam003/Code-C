#include<stdio.h>
int main(){
	int a,b;
	scanf("%d %d",&a,&b);
	int n=a,m=b;
	if(a>b){
		int temp=n;
		n=m;
		m=temp;
	}
	int y=m;
	for(int i=1;i<=a;i++){
		int x=m;
		for(int j=1;j<=b;j++){
			if(j<=i){
				printf("%c",x+96);
				x--;
			} 
			else printf("%c",y+96);
		}
		y--;
		printf("\n");
	}
}