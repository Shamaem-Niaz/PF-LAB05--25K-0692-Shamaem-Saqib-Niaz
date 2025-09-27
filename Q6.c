#include <stdio.h>
int main(){

    char room;
    char action;

    printf("enter room (uppercase L for living room and uppercase K for kitchen): ");
    scanf("%c" , &room);
    getchar();

    switch (room){

        case 'L':
            printf("you are in living room\nEnter action (L uppercase for lights and T uppercase for Thermostat): ");
            scanf("%c" , &action);
            getchar();

            switch (action){
                case 'L' :
                    printf("adjusting ambient lighting\n");
                    break;
                case 'T' :
                    printf("Setting living room temperature\n");
                    break;
                default:
                    printf("invalid input\n");
                    break;
            }
            break;

        case 'K':
            printf("you are in kitchen\nEnter action (L uppercase for lights and T uppercase for Thermostat): ");
            scanf("%c" , &action);

            switch (action){
                case 'L' :
                    printf("turning on bright task light\n");
                    break;
                case 'T' :
                    printf("setting kitchen temperature\n");
                    break;
                default:
                    printf("invalid input\n");
                    break;
            }
            break;
    }
    return 0;
}