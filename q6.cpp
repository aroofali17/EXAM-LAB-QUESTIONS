
#include<stdio.h>
#include<string.h>
#include<ctype.h>

// Recursive function to normalize ticket codes
void normalize(char str[],char newstr[],int i,int j)
{
    // Base condition: end of original string
    if(str[i]=='\0')
    {
        newstr[j]='\0';
        return;
    }

    // Check if character is a letter or digit
    if(isalnum(str[i]))
    {
        // Convert character into uppercase and store it
        newstr[j]=toupper(str[i]);

        // Move to next character in both strings
        normalize(str,newstr,i+1,j+1);
    }
    else
    {
        // Skip special characters and spaces
        // Move only in original string
        normalize(str,newstr,i+1,j);
    }
}

int main()
{
    char codes[20][60],normal[20][60];
    int n,i,j,unique=0,duplicate=0,flag;

    // Input number of ticket codes
    printf("Enter number of ticket codes: ");
    scanf("%d",&n);

    // Check maximum and minimum limit
    if(n>20 || n<=0)
    {
        printf("Invalid number");
        return 0;
    }

    // Remove leftover newline from scanf
    getchar();

    // Input original ticket codes
    for(i=0;i<n;i++)
    {
        printf("Enter ticket code: ");
        fgets(codes[i],60,stdin);

        // Remove newline from the input
        codes[i][strcspn(codes[i],"\n")]='\0';

        // Normalize each ticket code
        normalize(codes[i],normal[i],0,0);
    }

    // Display original and normalized codes
    printf("\nOriginal Codes\tNormalized Codes\n");

    for(i=0;i<n;i++)
    {
        printf("%s\t\t",codes[i]);

        // Check whether normalized code is empty
        if(strlen(normal[i])==0)
        {
            printf("INVALID TICKET\n");
        }
        else
        {
            printf("%s\n",normal[i]);
        }
    }

    // Check unique and duplicate ticket codes
    for(i=0;i<n;i++)
    {
        // Skip invalid tickets
        if(strlen(normal[i])==0)
        {
            continue;
        }

        flag=0;

        // Compare current code with previous codes
        for(j=0;j<i;j++)
        {
            if(strcmp(normal[i],normal[j])==0)
            {
                flag=1;
                break;
            }
        }

        // Count duplicate or unique tickets
        if(flag==1)
        {
            duplicate++;
        }
        else
        {
            unique++;
        }
    }

    // Display final counts
    printf("\nUnique Valid Tickets: %d",unique);
    printf("\nDuplicate Entries: %d",duplicate);

    return 0;
}

