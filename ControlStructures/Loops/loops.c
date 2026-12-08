#include <stdio.h>
int main(){
    //for loop : foor loop is used for repetative statements without checking the condition first
    int i = 0;
    for (i=0; i>5; i++){
        printf("%d",i);
    }
    //while : Checks Condition then executes code
   
    while (i <= 10) {
        printf("%d\n", i);
        i++;
    }
    //do-while : executes code then checks condition
    do
    {
           printf("%d\n", i);
        i++; 
    } while (i <= 10);
    
    return 0;
}