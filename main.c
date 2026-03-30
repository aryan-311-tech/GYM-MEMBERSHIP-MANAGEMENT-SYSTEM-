#include<stdio.h>
int main(){
    int choose;

    if(!admin_login()){
        printf("permission denied");
    }
    while(1){
        printf("1 ADD NEW MEMBER");
        printf("2 SEE MEMBERS");
        printf("3 SEARCH MEMBER");
        printf("4 REMOVE MEMBER");
        printf("5 CHANGE ADMIN PASSWORD");

        printf("enter the number you want to choose");
        scanf("%d",&choose);
    
        switch(choose)
        {
            case 1:
                addmember();
                break;

            case 2:
                seemember();
                break;
                
            case 3:
                searchmember();
                break;
                
            case 4:
                removemember();
                break;
                
            case 5:
                changepass();
                break;
                
            default:
                printf("choosen number is invalid");    
        }
    }
}