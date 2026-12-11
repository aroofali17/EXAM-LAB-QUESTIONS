#include<stdio.h>
#include<stdlib.h>
int main(){
	int N,n,count=0,total=0,temp;
	float averg;
	int *ptr,*tempptr;
	printf("Enter number of applicants ");
	scanf("%d",&N);
	ptr=(int*)malloc(N*sizeof(int));
	printf("Enter marks out of 100 ");
	for(int i=0;i<N;i++){
		scanf("%d",ptr+i);
	}
	for(int i=0;i<N;i++){
		total=total+*(ptr+i);
		if(*(ptr+i)>=70){
			count++;
		}
	}
	averg=total/N;
	 // Sort in descending order
    for (int i = 0; i < N - 1; i++)
    {
        for (int j = 0; j < N - i - 1; j++)
        {
            if (*(ptr + j) < *(ptr + j + 1))
            {
                temp = *(ptr + j);
                *(ptr + j) = *(ptr + j + 1);
                *(ptr + j + 1) = temp;
            }
        }
    }
    for(int i=0;i<N;i++){
    	printf("%d\n",*(ptr+i));
	}
	printf("Average score is %.2f \n",averg);
	printf("Count of applicants who got 70+ is %d \n",count);
	
	
	printf("Enter number of additional applicants");
	scanf("%d",&n);
	tempptr=(int*)realloc(ptr,(N+n)*sizeof(int));
	 if (tempptr == NULL)
    {
        printf("Memory reallocation failed");
        free(ptr);
        return 1;
    }
    ptr=tempptr;
	printf("Enter additional applicants marks");
	for(int i=N;i<N+n;i++){
		scanf("%d",ptr+i);
	}
	// Sort updated merit list
    for (int i = 0; i < N + n - 1; i++)
    {
        for (int j = 0; j < N + n - i - 1; j++)
        {
            if (*(ptr + j) < *(ptr + j + 1))
            {
                temp = *(ptr + j);
                *(ptr + j) = *(ptr + j + 1);
                *(ptr + j + 1) = temp;
            }
        }
    }

    printf("\nUpdated Merit List:\n");

    for (int i = 0; i < N + n; i++)
    {
        printf("%d\n", *(ptr + i));
    }

    free(ptr);

    return 0;
}
	
