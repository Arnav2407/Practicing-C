#include<stdio.h>
int main(){
    int i, n, arr[10], num;
    printf("Enter the no. of elements in the array\n");
    scanf("%d", &n);
    for(i=0;i<n;i++){
        printf("arr[%d]=", i);
        scanf("%d",&arr[i]);
    }
    printf("Enter the number to be deleted\n");
    scanf("%d", &num);
    //Shifting all the elements to the left
    for(i=0; i<n-1; i++){
        arr[i] = arr[i+1];
    }
    n--;
    for(i=0;i<n;i++){
        printf("Element %d is deleted from location %d \n", arr[i], i);
    }
    for(i=0;i<n;i++){
            printf("%d ", arr[i]);
        }
    return 0;
}
