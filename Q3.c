#include <stdio.h>
int main(){

    int a,b,c;

    printf("ax^2 + bx +c\nenter a b c respectively: \n");
    scanf("%d %d %d",&a,&b,&c);
    getchar();

    if ( (b*b) -(4*a*c) < 0 ){
        printf("no real roots\n");
    }else if ((b*b) -(4*a*c) > 0){
        printf("2 real roots");
    }else {
        printf("one real roots");
    }
}