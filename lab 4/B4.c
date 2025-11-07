 //. WAP to replace lowercase characters by uppercase & vice-versa in a user
//specified string.
#include<stdio.h>
void uppercase(char str[]){
    int i=0;
    while(str[i] != '\0'){
        if(str[i] != ' '){
           str[i] = str[i] - 32;
        }
        
        i++;
    }
    puts(str);
}
int main(){
    char str[100];
    printf("Enter String: ");
    gets(str);
    uppercase(str);
    return 0;
}