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
    printf("%s" ,mems[o] ); 
 }

  

  FILE *cpuinfo = fopen("C:\\Users\\abdou\\Desktop\\mini hardwar monitoring for linux\\fake_cpuinfo.txt" , "r");
  if (cpuinfo == NULL)  {
    perror("fopen");
    return 1;
  }
  char cpu[500][100] = {0};
  i = 0;
  while(i < 10 && fgets(cpu[i] , sizeof(cpu[i]) , cpuinfo ) != NULL){
    i++;
  }
  for(int x = 0 ; x <= 10 ; x++){
    if(strstr(cpu[x] , "model name") != NULL ||  strstr(cpu[x] , "cpu cores") != NULL){
        printf("\ncpu info: %s" , cpu[x]);
    }
  } 


  
  
  
  FILE *runtime = fopen("C:\\Users\\abdou\\Desktop\\mini hardwar monitoring for linux\\run.txt" , "r");
  if (runtime == NULL)  {
    perror("fopen");
    return 1;
  }
  char run[100];
  i = 0;
  while(i < 10 && fgets(run , sizeof(run) , runtime ) != NULL){
    i++;
  }
  i = 0;
  printf("the system is runing for: ");
  while(run[i] != '.'){
    printf("%c" ,  run[i]);
    i++;
  }
  
  fclose(cpuinfo);   
  fclose(cpuinfo);
  fclose(mem);


  } 


