#include<stdio.h>
int main(){
    int i, n, arr[10], num;
    printf("Enter the no. of elements in the array\n");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("arr[%d]=", i);
        //printf("arr[%d]", &arr[i]);
        scanf("%d", &arr[i]);
    }
    printf("Enter the number to be inserted\n");
        scanf("%d", &num);
        //Shifting all the elements in the right
        for(i=n-1;i>=0;i--){
            arr[i+1]=arr[i];
        }
            n++;
            arr[0]=num;

        for(i=0;i<n;i++){
            printf("%d ", arr[i]);
        }
        return 0; }
        