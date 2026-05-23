#include<stdio.h>
int main(void){
    int i, n, arr[20],min = 0;
    printf("Enter the number of elements in the array\n");
    scanf("%d",&n);
    printf("Enter the elements\n");
    for(i = 0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    printf("Min positive integer is:");
    for(int i = 0; i<n; i++){
        if(arr[i]>0 && arr[i]<min){
            min = arr[i];
        }
    }
return 0;
}