#include<stdio.h>
int main(void){
    int i, n, arr[20];
    printf("Enter the number od elements in the array\n");
    scanf("%d",&n);
    printf("Enter the elements\n");
    for(i = 0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    printf("The array elements are:\n");
    for(i = 0; i<n; i++){
        printf("%d",arr[i]);
        printf(" ");
    }
return 0;
}