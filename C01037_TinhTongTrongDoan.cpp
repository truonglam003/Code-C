#include<stdio.h>
int main(){
	int a,b;
	scanf("%d %d",&a,&b);
	if(a<b){
	int sosohang=(b-a)/1+1;
	printf("%d\n",(a+b)*sosohang/2);
    }
    else if(a>b){
    	int sosohang=(a-b)/1+1;
    	printf("%d\n",(a+b)*sosohang/2);
	}
}
