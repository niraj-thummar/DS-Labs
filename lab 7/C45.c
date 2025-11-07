rr/*45. You have an array A of integers of size N, an array B (initially empty) and a stack
S (initially empty). You are allowed to do the following operations:
• Take the first element of array A and push it into S and remove it from A.
• Take the top element from stack S, append it to the end of array B and
remove it from S.
You have to tell if it possible to move all the elements of array A to array B using
the above operations such that finally the array B is sorted in ascending order.
Input Format :
• First line will contain T, number of testcases. Then the testcases follow.
• First line of each testcase contains a single integer N.
• Second line of each testcase contains N distinct integers : A1,A2...AN.
Output Format :
For each testcase, if it possible to move all the elements of array A to array B
using the above operations such that finally, the array B is sorted in ascending
order, print "YES" (without quotes), else print "NO" (without quotes).*/

#include<stdio.h>
#define n 100 
int stack[n];
int top = -1;

void push(int data){
    top++;
    stack[top] = data;
}

int pop(){
    return stack[top--];
}

int isEmpty(){
    if(top == -1){
        return 1;
    }
    return 0;
}

int peek(){
    return stack[top];
}

int main(){
    int T;
    
    printf("enter number of test Case: ");
    scanf("%d",&T);

    while(T-- > 0){
        int N;
        int expected = 1;
        printf("enter size of array: ");
        scanf("%d",&N);

        int A[N];
        for(int i=0; i<N; i++){
            scanf("%d",&A[i]);
        }

        int B[N];
        int index=0;
        int j=0;
        while(index < N){
            push(A[index]);
            index++;
            while(!isEmpty() && expected == peek()){
                B[j] = pop();
                j++;
                expected++;
            }
        }
      
         while(!isEmpty() && expected == peek()){
                B[j] = pop();
                j++;
                expected++;
            }

            int isSorted = 1;
            for(int k = 1; k<N; k++){
                if(B[k] < B[k-1]){
                    isSorted = 0;
                    break;
                }
            }

            if(isEmpty() && isSorted){
                printf("YES");
            }
            else{
                printf("NO");
            }
    }
    return 0;
}