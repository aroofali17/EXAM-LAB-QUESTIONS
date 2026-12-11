#include<stdio.h>
#include<string.h>
#include<ctype.h>
int countchar(char str[],char ch,int i){
	if(str[i]=='\0'){
		return 0;
	}
	if(str[i]==ch){
		return 1+countchar(str,ch,i+1);
	}
	else{
		return countchar(str,ch,i+1);
	}
}
int main(){
	int i,j,n,flag,count=0;
	char words[20][10],target[10];
	printf("Enter number of dictionary words ");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("\nEnter word ");
		scanf("%s",words[i]);
		
		for(j=0;words[i][j]!='\0';j++){
			words[i][j]=tolower(words[i][j]);
		}
	}
	printf("Enter target word ");
	scanf("%s",target);
	for(i=0;target[i]!='\0';i++){
		target[i]=tolower(target[i]);
	}
	printf("\nValid anagrams");
	for(i=0;i<n;i++){
		flag=1;
		if(strcmp(words[i],target)==0){
			flag=0;
			
		}
	 if(strlen(words[i])!=strlen(target)){
			flag=0;
			
		}
		if(flag==1){
			for(j=0;target[j]!='\0';j++){
				if(countchar(words[i],target[j],0)!=countchar(target,target[j],0)){
					flag=0;
					
				}
			}
		}
			if(flag==1){
			printf("\n%s",words[i]);
			count++;
		}
		
	}
	printf("\nCount is %d",count);

	return 0;
}
