#include<stdio.h>
int main(){

FILE *fptr,*uptr;
int i,orderID,quantity,up,o,total=0,totald=0,count=0,highest=0;
float averg;
char name[20];
fptr=fopen("orders.txt","a");
if(fptr==NULL){
	printf("FILE RETURNED NOTHING");
	return 1;
}
printf("HOW MANY ORDERS YOU WANT");
scanf("%d",&o);
for(i=0;i<o;i++){
	printf("\n\nEnter order details");
	scanf("%d %s %d %d",&orderID,name,&quantity,&up);
	 fprintf(fptr,"\n%d %s %d %d",orderID,name,quantity,up);
	
}
fclose(fptr);

fptr=fopen("orders.txt","r");

if(fptr==NULL){
    printf("FILE ERROR");
    return 1;
}
uptr=fopen("daily_sales.txt","w");
if(uptr==NULL){
	printf("FILE RETURNED NOTHING");
	fclose(fptr);
	return 1;
}
while(fscanf(fptr,"%d %s %d %d",&orderID,name,&quantity,&up)==4){
	 total=quantity*up;
	 count++;
	 totald=totald+total;
	 if(total>highest){
	 	highest=total;
	 }
	 	fprintf(uptr,"%d %s %d\n",orderID,name,total);
	 }

averg=totald/count;
printf("Total number of orders is %d",count);
printf("Total amount of orders in day is %d",totald);
printf("Highest amount of order is %d",highest);
printf("Average amount of orders is %.2f",averg);
fclose(uptr);
fclose(fptr);
return 0;
}


