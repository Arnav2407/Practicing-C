#include<stdio.h>
int main(){
    int i, n, arr[10], missing, new, sum;
    printf("Enter the no. of elements in the array\n");
    scanf("%d", &n);
    for(i=0;i<n;i++){
        printf("arr[%d]=",i);
        scanf("%d", &arr[i]);
    }
    sum+=arr[i];
    new = n*(n+1/2);
    missing = new - sum;
    printf("\n The missing number is %d");
    return 0;
}