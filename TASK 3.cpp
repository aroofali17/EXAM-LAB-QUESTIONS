#include<stdio.h>
#include<stdlib.h>
int main(){
	int n,i,count=0,highest,total=0;
	int*ptr,*ptr2;
	printf("Enter number of employees: ");
	scanf("%d",&n);
	ptr=(int*)malloc(n*sizeof(int));
	if(ptr==NULL){
		printf("Memory allocation failed");
		return 1;
	}
	printf("Enter count: ");
	for(i=0;i<n;i++){
		scanf("%d",ptr+i);
	}
	highest=*(ptr+0);
	for(i=0;i<n;i++){
		total=total+*(ptr+i);
		if(*(ptr+i)>5){
			count++;
		}
		if(*(ptr+i)>highest){
			highest=i;
		}
	}
	printf("Total employee numbers whose failed attempts exceed 5 is: %d\n",count);
	printf("Total total failed attempts are: %d\n",total);
	printf("Employee with the highest number of failed attempts: %d\n",highest+1);
	if(count>0){
	ptr2=(int*)malloc(count*sizeof(int));
	if(ptr2==NULL){
		printf("Memory allocation failed");
		free(ptr);
		return 1;
	}
	int j=0;
	for(i=0;i<n;i++){
		if(*(ptr+i)>5){
			*(ptr2+j)=i+1;
			j++;
		}
	}
	printf("Suspicious ones are ");
	for(i=0;i<count;i++){
		printf("Employee:%d ",*(ptr2+i));
	}
	free(ptr2);
}
else{
	printf("\nNO SUSPICIOUS FOUND");
}

	free(ptr);
	return 0;
}
