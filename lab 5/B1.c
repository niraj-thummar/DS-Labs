/*. Design anagram game using array.
• Allow a user to enter N words and store it in an array.
• Generate a random number between 0 to N-1.
• Based on the random number generated display the word stored at that
index of an array and allow user to enter its anagram.
• Check whether the word entered by the user is an anagram of displayed
number or not and display an appropriate message.
• Given a word A and word B. B is said to be an anagram of A if and only if
the characters present in B is same as characters present in A,
irrespective of their sequence. For ex: “LISTEN” == “SILENT”*/
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>

int main(){
    int N;
    printf("how many words you want to Enter: ");
    scanf("%d",&N);
    
    srand(time(0));  //for create random numbers
    int ran = rand() % N;
    char arr[N][100];
    char word[100];
    for(int i=0; i<N; i++){
        printf("Enter word: ");
        scanf("%s",&arr[i]);
    }
    printf("computer choise is: %s\n",arr[ran]);

    printf("Enter your anagram word: ");
    scanf("%s",&word);

    if(strlen(arr[ran]) != strlen(word)){
        printf("given word is not anagram! ");
    }
    else{
       for(int i=0; i<strlen(arr[ran])-1; i++){
        for(int j=i+1; j<strlen(arr[ran]); j++){
            if(arr[ran][i]>arr[ran][j]){
                char temp = arr[ran][i];
                arr[ran][i] = arr[ran][j];
                arr[ran][j] = temp;
            }
        }
    }

        for(int i=0; i<strlen(word)-1; i++){
        for(int j=i+1; j<strlen(word); j++){
            if(word[i]>word[j]){
                char temp = word[i];
                word[i] = word[j];
                word[j] = temp;
            }
        }
    }

    if(strcmp(arr[ran],word) == 0){
        printf("your word and couputer word is anagram");
    }
    else{
        printf("given word is not anagram! ");
    }
}
return 0;
}
