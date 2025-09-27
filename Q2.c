#include <stdio.h>
int main(){

    int power = 1;
    char colour;

    if (power == 1){
        printf("signal is on\n");

        printf("What colour is the signal: ");
        scanf("%c" , &colour);
        if (colour == 'R' || colour == 'r'){
            printf("STOP\n");
        }if (colour == 'Y' || colour == 'y'){
            printf("CAUTION\n");
        }if (colour == 'G' || colour == 'g'){
            printf("GO\n");
        }

    }else if (power == 0){
        printf("signal is off");
    }
}