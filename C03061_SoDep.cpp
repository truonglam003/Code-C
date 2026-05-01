#include<stdio.h>
#include<math.h>
#include<stdlib.h>
long long thuannghich(long long n){
	long long lat=0,temp=n;
	while(n>0){
		lat=lat*10+n%10;
		n/=10;
	}
	return temp==lat;
}
int gapdoi(int a,int b){
	if(a==2*b || b==2*a) return 1;
	else return 0;
}
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
	    long long n;
	    scanf("%lld",&n);
	    int socuoi=n%10;
	    n/=10;
	    int dem=log10(n);
	    int sodau=n/(long long)pow(10,dem);
	    n-=sodau*pow(10,dem);
	    if(thuannghich(n) && gapdoi(sodau,socuoi)) printf("YES\n");
	    else printf("NO\n");
	}
}

