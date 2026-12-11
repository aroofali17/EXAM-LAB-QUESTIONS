#include<stdio.h>
#include<string.h>

int countRun(char str[], int i, char ch)
{
    if(str[i]=='\0' || str[i]!=ch)
        return 0;

    return 1 + countRun(str,i+1,ch);
}

void compressLog(char str[], char comp[], int i)
{
    char temp[10];
    int count;

    if(str[i]=='\0')
        return;

    count=countRun(str,i,str[i]);

    sprintf(temp,"%c%d",str[i],count);
    strcat(comp,temp);

    compressLog(str,comp,i+count);
}

int main()
{
    char logs[10][81], compressed[10][241];
    int n,i,originalLength,compressedLength;
    int reduced=0;

    printf("Enter number of delivery logs (maximum 10): ");
    scanf("%d",&n);

    if(n<1 || n>10)
    {
        printf("Invalid number of logs");
        return 0;
    }

    for(i=0;i<n;i++)
    {
        printf("Enter delivery log %d: ",i+1);
        scanf("%80s",logs[i]);

        compressed[i][0]='\0';

        compressLog(logs[i],compressed[i],0);
    }

    printf("\n--- Delivery Log Compression Results ---\n");

    for(i=0;i<n;i++)
    {
        originalLength=strlen(logs[i]);
        compressedLength=strlen(compressed[i]);

        printf("\nLog %d\n",i+1);
        printf("Original Log: %s\n",logs[i]);
        printf("Compressed Log: %s\n",compressed[i]);
        printf("Original Length: %d\n",originalLength);
        printf("Compressed Length: %d\n",compressedLength);

        if(compressedLength<originalLength)
            reduced++;
    }

    printf("\nLogs With Reduced Length: %d",reduced);

    return 0;
}
