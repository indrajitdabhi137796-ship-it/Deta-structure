#include <stdio.h>

void main(){
    int a[10];
    float avg;
    int i,sum = 0;
    printf("enter 10 values \n");

    for(i=0; i<10; i++){
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }

    avg=sum/10.0;
    printf("sum=%d\n",sum);
    printf("avreage=%f\n",avg);

}
