#include<stdio.h>
struct FinancialDetails{
	int m_income,m_expense,loanpay;
};
struct creditProfile{
	int creditscore,requestloan;
};
struct Applicant{
	int ID;
	char name[20];
	struct FinancialDetails fd;
	struct creditProfile cp;
};
int main(){

struct Applicant a[20];
int n,i,j,highest=0,INDEX=0,totalamount=0;
float dta[20];
printf("Enter number of applicants");
scanf("%d",&n);
for(i=0;i<n;i++){
	scanf("%d",&a[i].ID);
	scanf("%s",a[i].name);
	scanf("%d",&a[i].cp.creditscore);
	scanf("%d",&a[i].cp.requestloan);
	scanf("%d",&a[i].fd.m_income);
	scanf("%d",&a[i].fd.m_expense);
	scanf("%d",&a[i].fd.loanpay);
	dta[i]=((float)(a[i].fd.loanpay+a[i].fd.m_expense)/a[i].fd.m_income)*100;
	if(a[i].fd.m_income>=50000&&dta[i]<=40&&a[i].cp.creditscore>=650){
		printf("Customer %d qualifies for loan",i+1);
		totalamount=totalamount+a[i].cp.requestloan;
	}
	else 
	printf("Customer %d FAILED for loan",i+1);
	if(a[i].cp.creditscore>highest){
		highest=a[i].cp.creditscore;
		INDEX =i+1;
	}
}
printf("total loan for eligibles is %d",totalamount);
printf("Highest loan for eligibles is person %d with loan %d",INDEX,highest);
return 0;
}
