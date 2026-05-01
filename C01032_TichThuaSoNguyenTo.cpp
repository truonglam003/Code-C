#include<stdio.h>
void lietke(int n){
	long long tich=1;
	for(int i=2;i*i<=n;i++){
        if(n%i==0){
        	tich*=i;
			while(n%i==0){
			    n/=i;
		    }
	    }
    }
    if(n>2) tich*=n; 
    printf("%d\n",tich);
}
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
		int n;
		scanf("%d",&n);
        lietke(n);
	}
}
