#include<stdio.h>
#include<math.h>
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
				printf("%d xuat hien %d lan\n",a[i],dem);
		    }
	    }
	}
}
