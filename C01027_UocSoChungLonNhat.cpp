#include<stdio.h>
int ucln(int a,int b){
	while(b!=0){
		int c=a%b;
		a=b;
		b=c;
	}
	return a;
}
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int a,b;
	    scanf("%d %d",&a,&b);
	    printf("%d\n",ucln(a,b));
	}
}

