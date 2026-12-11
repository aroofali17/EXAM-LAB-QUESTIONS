#include<stdio.h>
#include<stdlib.h>
int main (){
	int *ptr,*temp;
	int i,j,n,count=0,total=0;
	printf("Enter number of compartments ");
	scanf("%d",&n);
	ptr=(int*)malloc(n*sizeof(int));
	printf("Enter Quantities\n");
	for(i=0;i<n;i++){
		scanf("%d",&ptr[i]);
	}
	for(i=0;i<n;i++){
		if(ptr[i]==0){
			count++;
		}
	}
	if(count==n){
		printf("\nWAREHOUSE EMPTY");
	}
	else{
	j=0;
	for(i=0;i<n;i++){
		if(ptr[i]!=0){
			ptr[j]=ptr[i];
			j++;
		}
	}
	temp=(int*)realloc(ptr,(n-count)*sizeof(int));
	ptr=temp;
	printf("Updated List is: ");
	for(i=0;i<n-count;i++){
		printf("%d ",ptr[i]);
		total=total+ptr[i];
	}
	printf("\nCount of removed compartments is: %d ",count);
	printf("\nTotal of quantities is: %d ",total);
}


free(ptr);
return 0;
}
