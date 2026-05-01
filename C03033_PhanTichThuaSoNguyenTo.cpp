#include<stdio.h>
void lietke(int n){
    printf("%d = ",n);
	for(int i=2;i<=n;i++){
		int count=0;
		while(n%i==0){
			count++;
			n/=i;
		}
		if(count>0){
			printf("%d^%d",i,count);
		    if(n>1) printf(" * ");
	    }
	}
	printf("\n");
}
int main(){
	int t;
	scanf("%d",&t);
	for(int i=1;i<=t;i++){
		int n;
		scanf("%d",&n);
		lietke(n);
	}
}
