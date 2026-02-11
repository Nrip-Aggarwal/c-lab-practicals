#include <stdio.h>
#include <stdbool.h>
int main(){
    int a;
    float f;
    char ch;
    double dou;
    char st[20];
    char car[20];
    bool flag=false;

    fgets(car,sizeof(car),stdin);
    // scanf("%lf",&dou);
    // scanf("%d",&a);
    // scanf("%f",&f);
    // scanf("%s",st);
    // scanf(" %c",&ch);

    // printf("\n int: %d",a);
    // printf("\n float: %f",f);
    // printf("\n character: %c",ch);
    // printf("\n string: %s",st);
    // printf("\n boolean: %d",flag);
    // printf("\n double: %lf",dou);
    // printf("\n int address: %p",&a);
    printf("\n car string: %s",car);


    return 0;
}

