
#include<stdio.h>
#include<string.h>

// Recursive binary search function
int binarySearch(char books[20][50],char search[],int low,int high){

    int mid;

    // Base condition: book does not exist
    if(low>high){
        return -1;
    }

    // Find middle position
    mid=(low+high)/2;

    // Check whether book is found
    if(strcmp(books[mid],search)==0){
        return mid;
    }

    // Search in left half
    else if(strcmp(search,books[mid])<0){
        return binarySearch(books,search,low,mid-1);
    }

    // Search in right half
    else{
        return binarySearch(books,search,mid+1,high);
    }
}

int main(){

    char books[20][50];
    char temp[50];
    char search[50];

    int n,i,j,result;

    // Ask number of books
    printf("Enter number of books: ");
    scanf("%d",&n);

    if(n<1 || n>20){
        printf("Invalid number of books");
        return 1;
    }

    // Input book titles
    for(i=0;i<n;i++){
        printf("Enter book title %d: ",i+1);
        scanf("%49s",books[i]);
    }

    // Sort book titles alphabetically using bubble sort
    for(i=0;i<n-1;i++){

        for(j=0;j<n-i-1;j++){

            if(strcmp(books[j],books[j+1])>0){

                // Swap titles using strcpy
                strcpy(temp,books[j]);
                strcpy(books[j],books[j+1]);
                strcpy(books[j+1],temp);
            }
        }
    }

    // Display sorted catalog
    printf("\nAlphabetically Sorted Titles:\n");

    for(i=0;i<n;i++){
        printf("%d. %s\n",i+1,books[i]);
    }

    // Ask user for title to search
    printf("\nEnter title to search: ");
    scanf("%49s",search);

    // Call recursive binary search
    result=binarySearch(books,search,0,n-1);

    // Display search result
    if(result==-1){
        printf("\nBOOK NOT FOUND");
    }
    else{
        printf("\nBook Found at Position: %d",result+1);
    }

    return 0;
}

