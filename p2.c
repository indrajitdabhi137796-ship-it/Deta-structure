#include <stdio.h>

void main(){
    int a[10];
    int i,s;
    printf("enter 10 values \n");

    for(i=0; i<10; i++){
        scanf("%d",&a[i]);
    }

    printf("here are 10 value\n");
    for(i=0; i<10; i++){
        printf("%d \n",a[i]);
    }
    printf("enter the value of you want to search\n");
    scanf("%d",&s);

    for(i=0; i<=9;i++){
        if(s==a[i]){
            break;
        }
    }
    if(i==10){
        printf("not found\n");
    }
    else{
        printf("value found \n");
    }
}
