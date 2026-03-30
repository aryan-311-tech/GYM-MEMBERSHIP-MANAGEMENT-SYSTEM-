#include<stdio.h>
#include<string.h>
#include"authentication.h"

char username[20], password[20];

int admin_login(){
    char user[20],pass[20];
    FILE *file=fopen("admin.txt","r");

    fscanf(file,"%s%s",username,password);
    fclose(file);

    printf("enter user name");
    scanf("%s",user);
    printf("enter password");
    scanf("%s",pass);

     if(strcmp(user,username)==0 && strcmp(pass,password)==0)
    {
        printf("Successfully Logged In");
        return 1;
    }
    printf("Wrong Login");
    return 0;
}

void changepass()
{
    char oldpassword[20];
    char newpassword[20];
    char confirm[20];

    FILE *file;

    printf("Enter current password: ");
    scanf("%s",oldpassword);

    if(strcmp(oldpassword,password)!=0)
    {
        printf("Incorrect password\n");
        return;
    }
    printf("Enter new password ");
    scanf("%s",newpassword);
    printf("Confirm new password- ");
    scanf("%s",confirm);

    if(strcmp(newpassword,confirm)!=0)
    {
        printf("Passwords do not match\n");
        return;
    }
    strcpy(password,newpassword);
    file=fopen("admin.txt","w");
    fprintf(file,"%s %s",username,password);

    fclose(file);

    printf("Password changed successfully\n");
}