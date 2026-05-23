#include<stdio.h>
int main(){
    int n, i;
    int arr[60];
    printf("enter the elements in the array: ");
    scanf("%d",&n);
    printf("enter %d elements: \n", n);
    for(i = 0; i < n; i++){
        printf("arr[%d] = ", i);
        scanf("%d",&arr[i]);}
    printf("the elements of the array are: \n");
    for(i = 0; i<n;i++){
        printf("arr[%d] = %d\n",i,arr[i]);
    }
    return 0;
}