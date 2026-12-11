#include<stdio.h>
#include<stdlib.h>
int main(){
	int *ptr,*temp,*ptr2,*temp2;
	int i,j,n,N,total=0,packages;
	printf("Enter number of families");
	scanf("%d",&n);
	ptr=(int*)malloc(n*sizeof(int));
	if(ptr==NULL){
		printf("Allocation failed");
		return 1;
	}
	printf("Enter number of members in each family");
	for(i=0;i<n;i++){
		scanf("%d",ptr+i);
	}
	ptr2=(int*)malloc(n*sizeof(int));
		if(ptr2==NULL){
		printf("Allocation failed");
		return 1;
	}
	printf("\nEnter number of food packages in each family");
		for(i=0;i<n;i++){
		scanf("%d",&packages);
	}
	for(i=0;i<n;i++){
		if(*(ptr+i)>=1&&*(ptr+i)<=3)
		*(ptr2+i)=2;
		else if(*(ptr+i)>=4&&*(ptr+i)<=6)
		*(ptr2+i)=4;
		else if(*(ptr+i)>=6)
		*(ptr2+i)=6;
		else
		printf("\nINVALID");
		printf("\nfamily needs %d packages according to policy",*(ptr2+i));
			}
			printf("\nHow many new families registered");
			scanf("%d",&N);
			temp=(int*)realloc(ptr,(n+N)*sizeof(int));
			if(temp==NULL){
				printf("Reallocation failed");
				free(ptr);
				free(ptr2);
				return 1;
			}
				temp2=(int*)realloc(ptr2,(n+N)*sizeof(int));
			if(temp2==NULL){
				printf("Reallocation failed");
				free(ptr);
				free(ptr2);
				return 1;
			}
			ptr=temp;
			ptr2=temp2;
	printf("\nEnter  members of new family");
	for(i=n;i<n+N;i++){
		scanf("%d",ptr+i);
			if(*(ptr+i)>=1&&*(ptr+i)<=3)
		*(ptr2+i)=2;
		else if(*(ptr+i)>=4&&*(ptr+i)<=6)
		*(ptr2+i)=4;
		else if(*(ptr+i)>6)
		*(ptr2+i)=6;
		else
		printf("INVALID");
		printf("\nfamily needs %d packages according to policy",*(ptr2+i));
		}
		for(i=0;i<n+N;i++){
			total=total+*(ptr2+i);
		}
		printf("\nTOTAL PACKAGES REQUIRED BY FAMILIES ARE %d",total);
	free(ptr);
	free(ptr2);
	return 0;
}
