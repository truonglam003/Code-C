#include<stdio.h>
int ucln(int a,int b){
	while(b!=0){
		int c=a%b;
		a=b;
		b=c;
	} 
	return a;
}
int bcnn(int a,int b){
	int bcnn=a*b/ucln(a,b);
    return bcnn;
}
int main(){
	int t;
	scanf("%d",&t);
	if(t>=0&&t<=100){
	    while(t--){
		    int a,b;
		    scanf("%d %d",&a,&b);
			printf("%d %d\n",bcnn(a,b),ucln(a,b));
	    }
	}
}

