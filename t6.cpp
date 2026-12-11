
#include<stdio.h>
#include<string.h>

int main(){
    FILE *fp,*ufp;
    char username[50][30];
    char status[20],name[30];
    int failures[50]={0};
    int fail=0,success=0,unique=0,found,i,max,index;

    fp=fopen("login_logs.txt","r");

    if(fp==NULL){
        printf("File returned nothing");
        return 1;
    }

    while(fscanf(fp,"%s %s",name,status)==2){

        if(strcmp(status,"FAIL")==0)
            fail++;
        else if(strcmp(status,"SUCCESS")==0)
            success++;
        else
            printf("INVALID STATUS");

        found=0;

        for(i=0;i<unique;i++){
            if(strcmp(username[i],name)==0){
                found=1;
                break;
            }
        }

        if(found==0){
            strcpy(username[unique],name);
            failures[unique]=0;
            unique++;
        }

        if(strcmp(status,"FAIL")==0){
            failures[i<unique && found ? i : unique-1]++;
        }
    }

    fclose(fp);

    ufp=fopen("suspicious_users.txt","w");

    if(ufp==NULL){
        printf("Output file cannot be created");
        return 1;
    }

    for(i=0;i<unique;i++){
        if(failures[i]>=3){
            fprintf(ufp,"%s %d\n",username[i],failures[i]);
        }
    }

    if(unique>0){
        max=failures[0];
        index=0;

        for(i=1;i<unique;i++){
            if(failures[i]>max){
                max=failures[i];
                index=i;
            }
        }
    }

    printf("\nTotal Successful Attempts: %d",success);
    printf("\nTotal Failed Attempts: %d",fail);
    printf("\nTotal Unique Users: %d",unique);

    if(unique>0){
        printf("\nHighest Failed Attempts: %d",max);
        printf("\nUsername: %s",username[index]);
    }

    fclose(ufp);

    return 0;
}

