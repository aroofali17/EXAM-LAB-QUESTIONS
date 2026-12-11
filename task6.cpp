#include<stdio.h>
struct student{
	int rollno;
	char name[20];
	int semester;
};
struct room{
	int roomnum,floornum,num;
	struct student s[3];
};
int main(){
	int n,i,j,search,highest,INDEX,totals,totalb;
	struct room r[15];
	printf("Enter number of rooms");
	scanf("%d",&n);
	if(n>15){
		printf("INVALID");
		return 0;
	}
	for(i=0;i<n;i++){
		printf("\n\nEnter room number ");
		scanf("\n%d",&r[i].roomnum);
		printf("\nEnter floor number ");
		scanf("\n%d",&r[i].floornum);
		printf("\nEnter number of occupants ");
		scanf("\n%d",&r[i].num);
		for(j=0;j<r[i].num;j++){
		printf("\n\nEnter Student name ");
		scanf("%s",r[i].s[j].name);
		printf("\nEnter Student roll number ");
		scanf("\n%d",&r[i].s[j].rollno);
		printf("\nEnter Student semester ");
		scanf("\n%d",&r[i].s[j].semester);
}
	}
	printf("Enter roll number to search: ");
	scanf("%d",&search);
	for(i=0;i<n;i++){
	for(j=0;j<r[i].num;j++){
	
	if(search==r[i].s[j].rollno){
		printf("%s",r[i].s[j].name);
		printf("\n%d",r[i].s[j].rollno);
		printf("\n%d",r[i].s[j].semester);
		printf("\n%d",r[i].roomnum);
	}
	}
}

for(i=0;i<n;i++){
	totalb=totalb+(3-r[i].num);
	printf("\nRoom %d has beds %d",r[i].roomnum,3-r[i].num);
}
highest=r[0].num;
for(i=0;i<n;i++){
	totals=totals+r[i].num;
	
	if(r[i].num>highest){
		highest=r[i].num;
		INDEX=i+1;
	}
}
printf("\nRooms with highest occupancy:");

for(i=0;i<n;i++)
{
    if(r[i].num == highest)
    {
        printf("\nRoom Number: %d",r[i].roomnum);
    }
}
printf("\nTotal Number of students %d",totals);
printf("\nTotal Number of beds available %d",totalb);
return 0;
}


