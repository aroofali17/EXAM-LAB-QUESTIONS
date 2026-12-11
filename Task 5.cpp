#include<stdio.h>
int main(){
FILE *fp,*ufp;
int countA=0,countB=0,countC=0,countI=0,i;
char vote;
fp=fopen("votes.txt","r");
while(fscanf(fp,"%c",&vote)==1){
	if(vote=='A')
	countA++;
	else if(vote=='B')
	countB++;
	else if(vote=='C')
	countC++;
	else if(vote=='\n')
    continue;
	else{
	
	printf("\nINVAILD VOTE");
	countI++;
}
	}
	ufp=fopen("elections_result.txt","w");
	fprintf(ufp,"Count of A is %d\n",countA);
	fprintf(ufp,"Count of B is %d\n",countB);
	fprintf(ufp,"Count of C is %d\n",countC);
	fprintf(ufp,"Count of Invalid votes is %d\n",countI);
	fprintf(ufp,"Count of valid votes is is %d\n",countA+countB+countC);
	if(countA>countB&&countA>countC)
		fprintf(ufp,"A has highest votes\n");
		else if(countB>countA&&countB>countC)
		fprintf(ufp,"B has highest votes\n");
		else if(countC>countA&&countC>countB)
		fprintf(ufp,"C has highest votes\n");
		else
		if(countA>countB&&countA>countC)
		fprintf(ufp,"Elections tied\n");
	fclose(ufp);
	fclose(fp);
	return 0;
}
