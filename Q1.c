#include <stdio.h>
int main(){

    int age;
    printf("enter your age: ");
    scanf("%d",&age);
    getchar();

    if (age <5 && age >0){
        printf("ticket: Free\n");
    }else if (age >65){
        printf("ticket: Discounted\n");
    }else if (age <0){
        printf("invalid input\n");
    }else{
        printf("ticket: Standard\n");
    }
    return 0;
}