//WAP to allocate and de-allocate memory for int, char and float variable at
//runtime.
#include<stdio.h>
#include<stdlib.h>
int main(){
   int *intptr;
   char *charptr;
   float *floatptr;

   intptr = (int *)malloc(sizeof(int));
   charptr = (char *)malloc(sizeof(char));
   floatptr = (float *)malloc(sizeof(float));

   *intptr = 2;
   *charptr = 'a';
   *floatptr = 5.3;

   if(intptr && charptr && floatptr){
    printf("%d\n",*intptr);
    printf("%c\n",*charptr);
    printf("%f\n",*floatptr);
   }
}