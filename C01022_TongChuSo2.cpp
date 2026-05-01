#include<stdio.h>
int main(){
	int n;
	scanf("%d\n",&n);
	while(n--){
	    int a,tong=0;
	    scanf("%d",&a);
	    while(a>0){
		    tong=tong+a%10;
		    a=a/10;
	    }
	    printf("%d\n",tong);
    }
}
