#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
void chuanhoa(char *c){
    for (int i=0;i<strlen(c);i++){
        if (i==0 || c[i - 1]==' ') c[i]=toupper(c[i]);
        else c[i]=tolower(c[i]);
    }
}
int main(){
	int t;
	scanf("%d",&t);
	getchar();
	while(t--){
		char c[81];
		gets(c);
		chuanhoa(c);
		char *word=strtok(c," ");
		while(word!=NULL){
			printf("%s ",word);
			word=strtok(NULL," ");
		}
		printf("\n");
	}
}
