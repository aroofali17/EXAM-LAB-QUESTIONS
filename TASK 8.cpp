#include<stdio.h>
struct family{
	int familyID,numofm,dailfpack;
	char hname[20];
};
struct camp{
	int campID,availfood,numoff;
	char loc_name[20];
	struct family f[5];
};
int main(){
	struct camp c[10];
	int i,j,n,totalc=0,totalm=0,totala=0;
	printf("Enter number of camps max(10)");
	scanf("%d",&n);
	if(n>10){
		printf("INVALID INPUT");
		return 0;
	}
	totala=0;
	for(i=0;i<n;i++){
		printf("\n\nEnter camp id ");
		scanf("%d",&c[i].campID);
		printf("\nEnter location name");
		scanf("%s",c[i].loc_name);
		printf("\nEnter available food packages ");
		scanf("%d",&c[i].availfood);
		printf("\nEnter num of family ");
		scanf("%d",&c[i].numoff);
		totalc=0;
		totalm=0;
		for(j=0;j<c[i].numoff;j++){
		printf("\n\nEnter family id ");
		scanf("%d",&c[i].f[j].familyID);
		printf("\nEnter family head name ");
		scanf("%s",&c[i].f[j].hname);
		printf("\nEnter number of members ");
		scanf("%d",&c[i].f[j].numofm);
		if(c[i].f[j].numofm>=1&&c[i].f[j].numofm<=3)
		c[i].f[j].dailfpack=2;
		else if(c[i].f[j].numofm>=4&&c[i].f[j].numofm<=6)
		c[i].f[j].dailfpack=4;
		else if(c[i].f[j].numofm>=7)
		c[i].f[j].dailfpack=6;
		else
		printf("\n\nInvalid input");
		printf("This family needs: %d packages",c[i].f[j].dailfpack);
		totalc=totalc+c[i].f[j].dailfpack;
		totalm=totalm+c[i].f[j].numofm;
		}
		printf("\nFood package available in this camp is: %d packages",c[i].availfood);
		printf("\nFood package required by this camp is: %d packages",totalc);
		totala=totala+(totalc-c[i].availfood);
		if(totalc<c[i].availfood)
		printf("/nSUFFICIENTT");
		else if(totalc==c[i].availfood)
		printf("NO SUPPLY SHORTAGE");
		else
		printf("\nSHORTAGE");
		printf("\n This camp total population is: %d",totalm);
		
	}
		printf("Additional packages required is %d",totala);
}
