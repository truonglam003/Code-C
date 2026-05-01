#include<stdio.h>
#include<math.h>
int snt(int n){
	if(n<2) return 0;
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0) return 0;
	}
	return 1;
}
int main(){
	int t;
	scanf("%d",&t);
	for(int b=1;b<=t;b++){
	    int n;
	    scanf("%d",&n);
	    int a[n];
	    for(int i=0;i<n;i++){
		    scanf("%d",&a[i]);
	    }
	    for (int i=0;i<n;i++){
	    	for (int j=i+1;j<n;j++){
	    		if(a[i]>a[j]){
	    			int x=a[i];
	    			a[i]=a[j];
	    			a[j]=x;
				}
			}
		}
	    printf("Test %d:\n",b);
	    for(int i=0;i<n;i++){
		    int check=1;
		    for(int j=0;j<i;j++){
		    	if(a[i]==a[j]){
		    		check=0;
		    		break;
				}
			}
			if(check){
				int dem=1;
				for(int j=i+1;j<n;j++){
					if(a[i]==a[j]) dem++;
				}
				if(snt(a[i])) printf("%d xuat hien %d lan\n",a[i],dem);
			}
	    }
	}
}
