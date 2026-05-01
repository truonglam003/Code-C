#include<stdio.h>
#include<math.h>
int main(){
	int a,b;
	scanf("%d %d",&a,&b);
	int x=sqrt(b);
	int y=sqrt(a);
	if(y*y<a){
        y++;
		printf("%d\n",x-y+1);
    }
	    for(int i=y;i<=x;i++){
		    printf("%d\n",i*i);
		
	}
}

