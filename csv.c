# include <stdio.h>

int main(){
  FILE *fp;
  char *fname = "sample.csv";
  char buf[3][10];
  typedef struct 
  {
    /* data */
    char name[50];
    int age;
    double height;
  }Person;
  Person pBuf[4];
  
  fp = fopen( fname, "r" );
  if( fp == NULL ){
    printf( "%sファイルが開けません\n", fname );
    return -1;
  }
    
  printf("\n");
  
  fscanf(fp, "%[^,],%[^,],%s", buf[0], buf[1], buf[2]);
  printf("%s %s %s\n",buf[0], buf[1], buf[2]);

  int i = 0;
  while( fscanf(fp, "%[^,],%d,%lf", pBuf[i].name, &pBuf[i].age, &pBuf[i].height) != EOF){
    i ++;
  }

  printf("\n");
  fclose( fp );
  
}