#include<stdio.h>
#define STACK_SIZE 2
int popup(int *stack, int* top);
void pushdown(int *stack,int num, int* top);

int main(int argc, char *argv[]) {
    int stack[STACK_SIZE];
    int top = 0;
    popup(stack,&top);
    pushdown(stack,1,&top);
    pushdown(stack, 2,&top);
    popup(stack,&top);
    pushdown(stack, 3,&top);
    pushdown(stack, 4,&top);
    popup(stack,&top);

    for(int i = 0; i < top; i++) {
        printf("%d ",stack[i]);
    }
    printf("\n");
    return 0;
}

int popup(int *stack, int* top) {
    if((*top)<=0) {
        printf("no number in the array\n");
        return 0;
    }
    int num = stack[(*top)-1];
    (*top)--;
    return num;
}


void pushdown(int *stack,int num, int* top) {
    if((*top) < STACK_SIZE) {
        stack[(*top)] = num;
        (*top) ++;

    }else {
        printf("over the array\n");
    }
}