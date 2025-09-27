#include <stdio.h>
int main(){

    int permission;

    printf("enter permission: ");
    scanf("%d" , &permission);

    if ((permission & 4) == 4){
        printf("FULL ACCESS GRANTED");
    }else if ((permission & 3) == 3){
        printf("ACCESS GRANTED READ AND WRITE");
    }else if ((permission & 1) ==1){
        printf("ACCESS GRANTED: READ ONLY");
    }else if ((permission & 2) == 2){
        printf("ACCESS GRANTED: WRITE ONLY");
    }else {
        printf("no permission granted");
    }


    


}