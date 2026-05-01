#include<stdio.h>
#include<math.h>
int main(){
	int a,b,c=0,d;
	scanf("%d",&a);
	    b=a%10;
	    d=a/10;
	while(a>10){
		a=a/10;
		c++;
	}
	printf("%.0lf",b*pow(10,c)+(d-a*pow(10,c-1))*10+a);
}
