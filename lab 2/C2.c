//WAP to sort the N names in an alphabetical order.
#include<stdio.h>
#include<string.h>
int main(){
    int n=4;
    char temp[10];
    char name[4][100] = {
        {"apple"},
        {"niraj"},
        {"kite"},
        {"home"}
    };
   for(int i=0; i<n-1; i++){
    for(int j=i+1; j<n; j++){
        if(strcmp(name[i], name[j]) >   0){
            strcpy(temp , name[i]);
            strcpy(name[i] , name[j]);
            strcpy(name[j] , temp);
        }
    }
   }
   for(int i=0; i<n; i++){
    puts(name[i]);
   }
   return 0;
}