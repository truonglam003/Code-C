#include<stdio.h>
int main(){
    int i;
    scanf("%d",&i);
    while(i--){
    	int a,b;
    	scanf("%d",&a);
    	b=a%10;
    	while(a>10){
    		a=a/10;
		}
		if(a==b) printf("YES\n");
		else printf("NO\n");
    }
}
