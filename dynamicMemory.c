#include<stdio.h>
#include<stdlib.h>
void foo(int **p, int row, int col){
    printf("foo function \n");
    for(int i = 0; i< row; i++) {
        for(int j=0; j < col; j++) {
            printf("%d ",p[i][j]);
        }
        printf("\n");
    }
}
void hoo(int *p, int col) {
    printf("hoo function \n");
    for(int i = 0; i < col; i++) {
        printf("%d ",p[i]);
    }
}
int main(void) {
    int a,b;
    int* pa; // ポインタ変数
    
    a = 3;
    pa = &a; // ポインタ変数にはアドレスを入れる
    printf("a = %d\n", a);
    printf("pa = %p\n", pa);
    printf("&a = %p\n", &a); // aのアドレス，ポインタ変数の値
    printf("*pa = %d\n", *pa); // ポインタ変数の指す先の値
    printf("&pa = %p\n", &pa); // ポインタ変数のアドレス
    printf("\n");

    b = 4;
    *pa = b; // ポインタ変数の指す先の変数aの値を変える aのアドレスの変数を変更する
    printf("a = %d\n\n", a);



    // 2次元配列の確保と解放
    int rows = 2, cols = 3;
    // Dynamicc allocation
    int **p = (int **)malloc(sizeof(int*)*rows);
    if(p == NULL) {
        fprintf(stderr, "cant allocate memory\n");
        exit(EXIT_FAILURE);
    }
    // Make each rows pointer
    for(int i = 0; i<rows; i++) {
        p[i] = (int *)malloc(sizeof(int)*cols);
        if(p[i] == NULL) {
            fprintf(stderr, "cant allocate memory\n");
            exit(EXIT_FAILURE);
        }
    }
    foo(p, rows, cols);
    // Meomory deallocation
    for(int i = 0; i < cols; i++) {
        free(p[i]);
    }
    free(p);
    return 0;
}
