#include<stdio.h>
#include <string.h>


int main(){
  char free[50] , ava[50];
  char mems[500][100] ={0};
  FILE *mem = fopen("C:\\Users\\abdou\\Desktop\\mini hardwar monitoring for linux\\fake_meminfo.txt" , "r");
  if (mem == NULL)  {
    perror("fopen");
    return 1;
  }
  int i = 0;
  while (i < 500 && fgets(mems[i], sizeof(mems[i]), mem) != NULL) {
    //printf("%s", mems[i]);
    i++;
 }
 printf("the memory informations: \n");
 for (int o = 0 ; o <= 2 ; o++){
    printf("\n%s" ,mems[o] ); 
 }

  fclose(mem);


  
}
