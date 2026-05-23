#include<stdio.h>
int main(void){
    int i, n, arr[20],sum = 0;
    float mean = 0;
    printf("Enter the number od elements in the array\n");
    scanf("%d",&n);
    printf("Enter the elements\n");
    for(i = 0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    for(i = 0; i<n; i++){
        sum+=arr[i];
    }
    mean = sum/n;
    printf("The sum of all elements is: %d\n", sum);
    printf("The mean of array elements is: %2f", mean);
return 0;
}