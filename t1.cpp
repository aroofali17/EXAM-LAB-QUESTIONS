#include<stdio.h>
int main()
{
	FILE *fp,*ufp;
	int wtime,priority,id,count=0,total=0,urgent=0;
	float averg;
	char name[20];
	fp=fopen("patients.txt","r");
	if(fp==NULL){
		printf("File cannot be returned");
		return 1;
	}
	ufp=fopen("urgentpatients.txt","w");
	if(ufp==NULL){
		printf("File cannot be returned");
		fclose(fp);
		return 1;
	}
	
	printf("Patients Record");
	while(fscanf(fp,"%d %s %d %d",&id,name,&priority,&wtime)!=EOF){
		printf("\nPatient ID %d",id);
		printf("\nPatient Name %s",name);
		printf("\nPatient priority %d",priority);
		printf("\nPatient wait time is %d",wtime);
		
		count++;
		total=total+wtime;
		if(priority==1||wtime>60){
			fprintf(ufp,"%d %s %d %d\n",id,name,priority,wtime);
			urgent++;
		}
	}
	averg=(float)total/count;
	printf("\n\n\nTotal patients are %d ",count);
	printf("\naverage waiting time is %.2f ",averg);
	printf("\nTotal urgent patients are %d ",urgent);
	fclose(ufp);
	fclose(fp);
	return 0;
}

