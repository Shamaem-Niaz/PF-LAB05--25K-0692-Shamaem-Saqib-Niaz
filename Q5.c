
#include <stdio.h>
int main(){

    int prerequisite;
    int course;

    printf("Enroll for course:\nDo you have pre requisite for course (1 for yes , 0 for no): ");
    scanf("%d" , &prerequisite);
    getchar();

    switch (prerequisite){

        case 1:
            printf("enter course full or not (0 for full and 1 for not full)\n");
            scanf("%d" , &course);
            getchar();

            switch (course){

                case 1:
                    printf("Enrolled successfully\n");
                    break;

                case 0:
                    printf("cannot roll: course full\n");
                    break;

                default:
                    printf("invalid input");
                    break;
            }
            break;
        
        case 0:
            printf("cannot enroll:pre requisite missing\n");
            break;

        default:
            printf("invalid input");
            break;
    }
    return 0;
}
