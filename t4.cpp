#include<stdio.h>
int main(){
	FILE *fp,*ufp;
	int bID,dday,rday,lday,famount,count=0,countb=0,total=0,highest=0;
	char bname[20];
	fp=fopen("book_returns.txt","r");
	if(fp==NULL){
		printf("File returned nothing");
		return 1;
	}
	ufp=fopen("book_fine.txt","w");
	if(ufp==NULL){
		printf("File returned nothing");
		fclose(fp);
		return 1;
	}
	while(fscanf(fp,"%d %s %d %d",&bID,bname,&dday,&rday)!=EOF){
		printf("\nBook id is %d",bID);
		printf("\nBook name is %s",bname);
		printf("\nBook due day is %d",dday);
		printf("\nBook return day is %d",rday);
		countb++;
		if(rday>dday){
		count++;
		lday=rday-dday;
		famount=lday*20;
		fprintf(ufp,"%d %s %d %d\n",bID,bname,lday,famount);
	}
	else{
		lday=0;
		famount=0;
	}
	if(famount>highest)
	highest=famount;
	total=total+famount;
}
printf("\n\nTOTAL BOOKS RETURNED IS %d",countb);
printf("\nTOTAL  LATE BOOKS RETURNED IS %d",count);
printf("\nTOTAL BOOKS FINE IS %d",total);
printf("\nHIGHEST BOOK FINE IS %d",highest);

fclose(fp);
fclose(ufp);
return 0;
}

