#include<stdio.h>
# define MAX 4
int stack_arr[MAX], top;
int value;
void push(int data){
    if (top == MAX-1){
        printd("\n Overflow";)}
        top = top + 1;
        stack_arr[top] = data;}
int pop(){
    if(top==-1){
        printf("\n Underflow");
        value = stack_arr[top];
        top = top - 1;
    }
}

