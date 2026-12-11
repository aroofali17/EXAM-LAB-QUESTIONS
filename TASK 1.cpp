#include<stdio.h>
#include<stdlib.h>
int main(){
	int n,total=0,max,pos;
	int *ptr;
	float discount=0,final;
	printf("Enter number of items ");
	scanf("%d",&n);
	ptr=(int*)calloc(n,sizeof(int));
	if (ptr == NULL)
{
    printf("Memory allocation failed");
    return 0;
}
	printf("Enter prices ");
	for(int i=0;i<n;i++){
		scanf("%d",ptr+i);
	}
	max=*(ptr+0);
	for(int i=0;i<n;i++){
	total=total+*(ptr+i);
	if(*(ptr+i)>2000){
	discount=discount+(*(ptr+i)*0.15);
	}
	if(*(ptr+i)>max)
	max=*(ptr+i);	
}
final=total-discount;
printf("Total price is %d \n",total);
printf("Total discount is %.2f \n",discount);
printf("Max item is %d \n",max);
printf("Final amount is %.1f \n",final);

if (n>1){
	printf("Enter position of item to remove (1 to %d) ",n);
	scanf("%d",&pos);
	for(int i=pos-1;i<n-1;i++){
		*(ptr+i)=*(ptr+i+1);
	}
		n--;
		ptr=(int*)realloc(ptr,n*sizeof(int));
		 total = 0;
        discount = 0;

        printf("\nUpdated Cart:\n");

        for (int i = 0; i < n; i++)
        {
            total = total + *(ptr + i);

            if (*(ptr + i) > 2000)
            {
                discount = discount + (*(ptr + i) * 0.15);
            }

            printf("Item %d = Rs. %d\n", i + 1, *(ptr + i));
        }

        final = total - discount;

        printf("\nNew Original Total = Rs. %d", total);
        printf("\nNew Total Discount = Rs. %.2f", discount);
        printf("\nNew Final Payable = Rs. %.2f", final);
    }
    else
    {
        printf("\nCannot remove item. Cart must contain at least one item.");
    }
    free(ptr);
    ptr==NULL;
    return 0;
	
}

