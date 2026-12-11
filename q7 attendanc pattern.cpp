
#include<stdio.h>
#include<string.h>

// Recursive function to find longest present streak
int present(char str[],int i,int count,int max)
{
    // Base condition
    if(str[i]=='\0')
    {
        return max;
    }

    if(str[i]=='P')
    {
        count++;

        if(count>max)
        {
            max=count;
        }
    }
    else
    {
        count=0;
    }

    return present(str,i+1,count,max);
}

// Recursive function to find longest absent streak
int absent(char str[],int i,int count,int max)
{
    // Base condition
    if(str[i]=='\0')
    {
        return max;
    }

    if(str[i]=='A')
    {
        count++;

        if(count>max)
        {
            max=count;
        }
    }
    else
    {
        count=0;
    }

    return absent(str,i+1,count,max);
}

int main()
{
    char att[20][31];
    int n,d,i,p,a;
    float percentage;

    // Input number of students
    printf("Enter number of students: ");
    scanf("%d",&n);

    // Check maximum students
    if(n>20 || n<=0)
    {
        printf("Invalid number of students");
        return 0;
    }

    // Input working days
    printf("Enter number of working days: ");
    scanf("%d",&d);

    // Check working days
    if(d<1 || d>30)
    {
        printf("Invalid working days");
        return 0;
    }

    // Input attendance records
    for(i=0;i<n;i++)
    {
        printf("Enter attendance of student %d: ",i+1);
        scanf("%30s",att[i]);

        // Check attendance length
        if(strlen(att[i])!=d)
        {
            printf("Invalid attendance length");
            return 0;
        }
    }

    // Analyze attendance of each student
    for(i=0;i<n;i++)
    {
        // Find longest present and absent streaks
        p=present(att[i],0,0,0);
        a=absent(att[i],0,0,0);

        // Calculate attendance percentage
        percentage=((float)(d-a /* placeholder */));
        
        // Calculate number of present days
        int j,total=0;

        for(j=0;j<d;j++)
        {
            if(att[i][j]=='P')
            {
                total++;
            }
        }

        percentage=((float)total/d)*100;

        // Display student details
        printf("\nStudent %d:\n",i+1);
        printf("Attendance: %.2f%%\n",percentage);
        printf("Longest Present Streak: %d\n",p);
        printf("Longest Absent Streak: %d\n",a);

        // Check eligibility
        if(percentage>=75 && a<3)
        {
            printf("Status: ELIGIBLE\n");
        }
        else
        {
            printf("Status: NOT ELIGIBLE\n");
        }
    }

    return 0;
}

