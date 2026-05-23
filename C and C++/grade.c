#include<stdio.h>
int main(){
    float M;
    printf("Enter the percentage of student\n");
    scanf("%f",&M);
    if((100>=M)&&(90<M)){
        printf("A+");
    }
    else if((90>=M)&&(80<M)){
        printf("A");
    }
    else if ((80>=M)&&(70<M))
    {
        printf("B+");
    }
    else if ((70>=M)&&(60<M))
    {
        printf("B");
    }
    else if ((60>=M)&&(50<M))
    {
        printf("C");
    }
    else{
        printf("F");
    }
return 0;
}