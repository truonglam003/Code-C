#include<stdio.h>
void sokogiam(long long a,long long n,int chuso){
	if(n==a){
		printf("%d ",chuso);
		return;
	}
	for(int i=0;i<=9;i++){
		if(i>=chuso%10) sokogiam(a+1,n,chuso*10+i);
	}
}
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
		long long n;
		scanf("%lld",&n);
		for(int i=1;i<=9;i++){
			sokogiam(1,n,i);
		}
		printf("\n");
	}
}

