#include <stdio.h>
#include <string.h>
int main(){

    char username[10] = "admin";
    char pwd[10] = "admin123";
    char input_user[90],input_pwd[90];

    printf("enter username: ");
    scanf("%s" , &input_user);

    if (strcmp(username,input_user) == 0){
        printf("correct username\n");

        printf("enter password: ");
        scanf("%s" , &input_pwd);

        if (strcmp(pwd , input_pwd) == 0){
            printf("correct password\n");

        } else{
            printf("incorrect password\n");
        }

    } else {
        printf("incorrect username");
    }
    return 0;
}