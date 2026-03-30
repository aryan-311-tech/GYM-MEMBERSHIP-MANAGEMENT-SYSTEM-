#include<stdio.h>
#include<string.h>
#include "member.h"

void addmember(){
    FILE *fp;
    struct member m;
    fp=fopen("member.txt","r");

    printf("Enter member's id- ");
    scanf("%d",&m.id);
    printf("Enter member name- ");
    scanf("%s",m.name);
    printf("Enter member's age- ");
    scanf("%d",&m.age);
    printf("Enter member's plan- ");
    scanf("%s",m.member_plan);

    fprintf(fp,"%d %s %d %s",m.id,m.name,m.age,m.member_plan);

    fclose(fp);

    printf("Member is successfully added");
}

void seemember(){
    FILE *fp;
    struct member m;
    fp=fopen("members.txt","r");

    while(fscanf(fp,"%d %s %d %s",&m.id,m.name,&m.age,m.member_plan)!=EOF)
    {
        printf("%d %s %d %s\n",m.id,m.name,m.age,m.member_plan);
    }

    fclose(fp);
}

void searchmember()
{
    FILE *fp;
    struct member m;
    int id,f=0;

    printf("Enter member id whom you want to check- ");
    scanf("%d",&id);

    fp=fopen("members.txt","r");

    while(fscanf(fp,"%d %s %d %s",&m.id,m.name,&m.age,m.member_plan)!=EOF)
    {
        if(m.id==id)
        {
            printf("%d %s %d %s\n",m.id,m.name,m.age,m.member_plan);
            f=1;
        }
    }

    if(!f){
        printf("Not a member");
    }
    else{
        printf("he is a member");
    }
    fclose(fp);
}

void removemember(){
     FILE *fp,*temp;
    struct member m;
    int id;

    printf("Enter member's id you want to remove- ");
    scanf("%d",&id);

    fp=fopen("members.txt","r");
    temp=fopen("temp.txt","w");

    while(fscanf(fp,"%d %s %d %s",&m.id,m.name,&m.age,m.member_plan)!=EOF)
    {
        if(m.id!=id){
            fprintf(temp,"%d %s %d %s",m.id,m.name,m.age,m.member_plan);
        }
    }

    fclose(fp);
    fclose(temp);

}