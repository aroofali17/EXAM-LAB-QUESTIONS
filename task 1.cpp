#include<stdio.h>
struct Room{
	int roomtype;
	int dailycharge;
};
struct Patient{
	int PatientID;
	char name[20];
	int age, num,Tcharge;
	struct Room R;
	
};
int main(){
	struct Patient p[20];
	int n,i,INDEX;
	float discount[20],disc[20],total[20],highest,htotal=0;
	printf("Enter Number of Patients ");
	scanf("%d",&n);
	if(n>20){
		printf("INVALID INPUT");
		return 0;
	}
	for(i=0;i<n;i++){
	printf("\n\nEnter Patient Name ");
	scanf("%19s",p[i].name);
	printf("\nEnter Patient ID ");
	scanf("%d",&p[i].PatientID);
	printf("\nEnter Age ");
	scanf("%d",&p[i].age);
	printf("\nEnter Number of days admitted ");
	scanf("%d",&p[i].num);
	printf("\nEnter treatment charges ");
	scanf("%d",&p[i].Tcharge);
	printf("\nEnter Room Type 1.General 2.Semi Private 3. Private ");
	scanf("%d",&p[i].R.roomtype);
	if(p[i].R.roomtype==1)
	p[i].R.dailycharge=2000;
	else if(p[i].R.roomtype==2)
	p[i].R.dailycharge=4000;
	else if(p[i].R.roomtype==3)
	p[i].R.dailycharge=7000;
	else{
	printf("INVALID INPUT\n");}
	}
	for(i=0;i<n;i++){
		total[i]=(p[i].R.dailycharge*p[i].num)+p[i].Tcharge;
		if(p[i].age>=60){
		discount[i]=0.10;
		disc[i]=total[i]*discount[i];
		total[i]=total[i]-disc[i];
	}
		htotal=htotal+total[i];
	
}
	highest=total[0];
	for(i=0;i<n;i++){
		if(total[i]>highest){
			highest=total[i];
			INDEX=i;
		}
	}
	for(i=0;i<n;i++){
	printf("Patient %d bill is: %.2f \n",i+1,total[i]);	
}
printf("Patient with highest bill is: %d and bill is: %.2f \n",INDEX,highest);
printf("Hospital revenue is %.2f \n",htotal);
}

