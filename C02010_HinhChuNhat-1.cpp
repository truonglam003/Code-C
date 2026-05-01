#include<stdio.h>
int min(int a,int b){
	if(a>b){
		int temp=a;
		a=b;
		b=temp;
	}
	return a;
}
int main(){
	int n,m;
	scanf("%d %d",&n,&m);
	for(int i=1;i<=n;i++){
		printf("%d",i);
		for(int j=1;j<=m;j++){
			if(j<=m-i) printf("%d",i+j);
			else{
				int y=min(i-1,m-1);
				while(j<m){
					printf("%d",y--);
					j++;
				}
			} 
		}
		printf("\n");
	}
}
