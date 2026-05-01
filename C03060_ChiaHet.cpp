#include <stdio.h>
int chia(int n){
	int cnt=0;
	while (n%2==0){
		cnt++;
		n/=2;
	}
	return cnt;
}
int main (){
	int n,k;
	scanf("%d%d",&n,&k);
	int cnt=0;
	for (int i=1;i<=n;i++){
	    if(i%2==0)	cnt+=chia(i);
	}
	if(cnt>=k) printf("Yes\n");
	else printf("No\n");
}
