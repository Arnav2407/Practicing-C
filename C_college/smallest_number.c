#include<stdio.h>
int main(){
    int n, i;
    float sum = 0, mean;
    printf("enter the number of elements: ");
    scanf("%d",&n);
    int arr[n];
    printf("enter %d numbers: \n", n);
    for(i=0;i<n;i++){
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    mean = sum/n;
    printf("mean of the numbers = %.2f\n", mean);
    return 0;
}