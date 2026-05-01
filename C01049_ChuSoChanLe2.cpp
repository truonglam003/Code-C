#include<stdio.h>
int main(){
	int i;
	scanf("%d",&i);
	while(i--){
		int a,b,chan=0,le=0;
	    scanf("%d",&a);
	    while(a>0){
		    b=a%10;
		    if(b%2==0) chan++;
		    else le++;
		    a/=10;
	    }
	    printf("%d %d\n",le,chan);
	}
}
