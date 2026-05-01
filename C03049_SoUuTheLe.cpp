#include<stdio.h>
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
		long long a;
	    int chan=0,le=0;
	    scanf("%lld",&a);
	    while(a>0){
		    int b=a%10;
		    if(b%2==0) chan++;
		    else le++;
		    a/=10;
	    }
	    if(a%2==0 && chan<le) printf("YES\n");
  	    else printf("NO\n");
    }  
}
