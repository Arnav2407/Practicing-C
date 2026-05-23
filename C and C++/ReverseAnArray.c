#include<stdio.h>
int main(){
    int n, i, arr[10], start, end, temp;
    printf("Enter the no. of elements in the array\n");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("arr[%d]=",i);
        scanf("%d",&arr[i]);
        start = 0;
        end = n-1;
    }
    while(start<end){
        temp = arr[start];
        arr[start]=arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
    //Printing the reveresed array
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}