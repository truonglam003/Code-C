#include<stdio.h>
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
		int n;
		scanf("%d",&n);
		int doitien[10]={1000,500,200,100,50,20,10,5,2,1};
	    int dem=0;
		for(int i=0;i<10;i++){
			if(n>=doitien[i]){
			    int soto=n/doitien[i];
		        dem+=soto;
			    n-=soto*doitien[i];
			}
		}
		printf("%d\n",dem);
	}
}
