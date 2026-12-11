
#include<stdio.h>
#include<string.h>

char findPrefix(char codes[20][30],int n,int pos){
	int i;
	char ch=codes[0][pos];

	if(ch=='\0'){
		return '\0';
	}

	for(i=1;i<n;i++){
		if(codes[i][pos]!=ch){
			return '\0';
		}
	}

	return findPrefix(codes,n,pos+1);
}

int main(){
	char codes[20][30];
	char prefix[30];
	int n,i,j,len=0,shortest=0;

	printf("Enter number of parcels: ");
	scanf("%d",&n);

	if(n<1 || n>20){
		printf("Invalid number of parcels");
		return 1;
	}

	for(i=0;i<n;i++){
		printf("Enter tracking code %d: ",i+1);
		scanf("%29s",codes[i]);
	}

	// Find longest common prefix recursively
	for(i=0;i<30;i++){
		prefix[i]=findPrefix(codes,n,i);
		if(prefix[i]=='\0'){
			break;
		}
		len++;
	}
	prefix[len]='\0';

	// Display common prefix
	if(len==0){
		printf("\nNO COMMON PREFIX\n");
	}
	else{
		printf("\nLongest Common Prefix: %s",prefix);
		printf("\nPrefix Length: %d",len);

		if(len<3){
			printf("\nMIXED DISPATCH BATCH");
		}
		else{
			printf("\nCOMMON DISPATCH ROUTE");
		}
	}

	// Find shortest tracking code
	for(i=1;i<n;i++){
		if(strlen(codes[i])<strlen(codes[shortest])){
			shortest=i;
		}
	}

	printf("\nShortest Tracking Code: %s",codes[shortest]);
	printf("\nShortest Code Length: %d",strlen(codes[shortest]));

	return 0;
}

