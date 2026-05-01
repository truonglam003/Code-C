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
	return (a*b)/ucln(a,b);
}
int main(){
	int a,b;
	scanf("%d %d",&a,&b);
	printf("%d\n",ucln(a,b));
	printf("%d\n",bcnn(a,b));
}
