#include<stdio.h>
struct FoodItem{
	int quantity,up;
	char itemname[20];
};
struct Order{
	int oID;
	char custName[20];
	struct FoodItem f[3];
};
int main(){
	struct Order o[21];
	int i,j,n,totalI[]={0},subtotal=0,highest=0;
	float schargeper,scharge,Fsubtotal,discount;
	printf("Enter number of orders max(20)");
	scanf("%d",&n);
	if(n>20){
		printf("INVALID ORDERS");
		return 0;
	}
	for(i=0;i<n;i++){
		printf("\nEnter order details\n");
		printf("Enter order id\n");
		scanf("%d",&o[i].oID);
		printf("Enter customer name\n");
		scanf("%s",o[i].custName);
		for(j=0;j<3;j++){
		printf("Enter Item name\n");
		scanf("%s",o[i].f[j].itemname);
		printf("Enter quantity\n");
		scanf("%d",&o[i].f[j].quantity);
		printf("Enter unit price\n");
		scanf("%d",&o[i].f[j].up);
		totalI[i]=totalI[i]+(o[i].f[j].quantity*o[i].f[j].up);
		
	}
	subtotal=subtotal+totalI[i];
	schargeper=0.05;
	scharge=(float)subtotal*0.05;
	Fsubtotal=(float)subtotal+scharge;
	if(subtotal>5000){
		discount=0.1;
		Fsubtotal=Fsubtotal-(Fsubtotal*0.1);
	}
	if(Fsubtotal>highest){
		highest=Fsubtotal;
	}
	printf("\nOrder Final bill is %d",Fsubtotal);
}
printf("\nFinal bill is %d",Fsubtotal);
printf("\nhighest final bill is %d",highest);

}
