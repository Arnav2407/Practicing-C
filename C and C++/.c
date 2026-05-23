#include<stdio.h>
int main(void){
    int i, n, arr[20];
    printf("\nEnter the number od elements in the array");
    scanf("%d",&n);
    for(i = 0; i<n; i++){
        printf("arr[%d]", i);
    }
return 0;
}