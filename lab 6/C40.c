#include<stdio.h>
#include<string.h>
int isVowel(char ch){
    if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
        return 1;
    }
    return 0;
}

int main(){
    char str[100];
    char result[100];
    char stack[100];
    int currentIndex = 0;
    int top = -1;
    printf("enter string: ");
    scanf("%s",str);

    int N = strlen(str);

    for(int i=0; i<N; i++){
        char ch = str[i];
        if(isVowel(ch)){
            for(int j=0; j<currentIndex; j++){
                top++;
                stack[top] = result[j];
            }
            currentIndex = 0;
            
            while(top != -1){
                result[currentIndex] = stack[top];
                top--;
                currentIndex++;
            }
            result[currentIndex] = ch;
            currentIndex++;
        }
        else{
            result[currentIndex] = ch;
            currentIndex++;
        }
    }
    result[currentIndex] = '\0';
    printf("%s",result);

}