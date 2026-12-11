
#include<stdio.h>
#include<string.h>

// Recursive function to count motif occurrences
int countMotif(char str[],char motif[],int i,int len)
{
    // Base condition: not enough characters left
    if(str[i]=='\0' || strlen(str+i)<len)
    {
        return 0;
    }

    // Compare motif with current substring
    if(strncmp(str+i,motif,len)==0)
    {
        // Count occurrence and move one position forward
        return 1+countMotif(str,motif,i+1,len);
    }
    else
    {
        // Move to next position
        return countMotif(str,motif,i+1,len);
    }
}

int main()
{
    char dna[10][100],motif[21];
    int n,i,count,highest=0,index=0,without=0,len;

    // Input number of DNA samples
    printf("Enter number of DNA samples: ");
    scanf("%d",&n);

    // Check maximum and minimum limit
    if(n>10 || n<=0)
    {
        printf("Invalid number of samples");
        return 0;
    }

    // Input DNA sequences
    for(i=0;i<n;i++)
    {
        printf("Enter DNA sequence: ");
        scanf("%99s",dna[i]);
    }

    // Input DNA motif
    printf("Enter DNA motif: ");
    scanf("%20s",motif);

    // Find length of motif
    len=strlen(motif);

    // Check whether motif is empty
    if(len==0)
    {
        printf("Invalid motif");
        return 0;
    }

    // Check occurrences in each DNA sample
    for(i=0;i<n;i++)
    {
        count=countMotif(dna[i],motif,0,len);

        printf("\nSample %d: %d occurrences",i+1,count);

        // Count samples without motif
        if(count==0)
        {
            without++;
        }

        // Find sample with highest occurrences
        if(count>highest)
        {
            highest=count;
            index=i;
        }
    }

    // Display sample with highest occurrences
    if(highest>0)
    {
        printf("\n\nHighest Occurrences: Sample %d",index+1);
    }
    else
    {
        printf("\n\nNo sample contains the motif");
    }

    // Display samples without motif
    printf("\nSamples Without Motif: %d",without);

    return 0;
}

