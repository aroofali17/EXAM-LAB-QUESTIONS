
#include<stdio.h>
#include<string.h>
#include<ctype.h>

// Recursive function to count keyword occurrences
int countKeyword(char msg[],char key[],int pos,int k){

    // If the message has ended, stop recursion
    if(msg[pos]=='\0'){
        return 0;
    }

    // Check whether the keyword matches at the current position
    if((pos==0 || !isalnum(msg[pos-1])) &&
       strncmp(msg+pos,key,strlen(key))==0 &&
       !isalnum(msg[pos+strlen(key)])){

        // Count one occurrence and continue searching
        return 1+countKeyword(msg,key,pos+strlen(key),0);
    }

    // Move to the next character
    return countKeyword(msg,key,pos+1,0);
}

int main(){

    char feedback[10][100];
    char key1[]="late";
    char key2[]="broken";
    char key3[]="refund";

    int n,i,j;
    int late,broken,refund;
    int total[10];
    int high=0,highest=0,index=0;

    // Ask user for number of feedback messages
    printf("Enter number of feedback messages: ");
    scanf("%d",&n);

    if(n<1 || n>10){
        printf("Invalid number of messages");
        return 1;
    }

    // Input feedback messages
    for(i=0;i<n;i++){

        printf("Enter feedback %d: ",i+1);
        scanf(" %99[^\n]",feedback[i]);

        // Convert complete message into lowercase
        for(j=0;feedback[i][j]!='\0';j++){
            feedback[i][j]=tolower((unsigned char)feedback[i][j]);
        }
    }

    // Analyze every feedback message
    for(i=0;i<n;i++){

        // Count occurrences of all three keywords recursively
        late=countKeyword(feedback[i],key1,0,0);
        broken=countKeyword(feedback[i],key2,0,0);
        refund=countKeyword(feedback[i],key3,0,0);

        // Calculate total complaint points
        total[i]=late+broken+refund;

        printf("\nFeedback %d: %d points - ",i+1,total[i]);

        // Check whether feedback is high priority
        if(total[i]>=2){
            printf("HIGH PRIORITY");
            high++;
        }
        else{
            printf("NORMAL");
        }

        // Find message with highest complaint score
        if(total[i]>highest){
            highest=total[i];
            index=i;
        }
    }

    // Display total high-priority messages
    printf("\n\nTotal HIGH PRIORITY messages: %d",high);

    // Display message with highest complaint score
    printf("\nHighest Complaint Score: %d",highest);
    printf("\nMessage with Highest Score: Feedback %d",index+1);
    printf("\nMessage: %s",feedback[index]);

    return 0;
}

