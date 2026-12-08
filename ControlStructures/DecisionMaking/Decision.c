//Decision Control Structures : Are those that allow a program to make decisions based on certain conditions. They enable the program to execute different blocks of code depending on whether a condition is true or false. Common decision control structures include if statements, if-else statements, and switch statements.
//1. If Statement: The if statement allows a program to execute a block of code only if a specified condition is true. If the condition is false, the block of code is skipped.
//2. If-Else Statement: The if-else statement allows a program to execute one block of code if a specified condition is true, and another block of code if the condition is false.
//3. Else-If Statement: The else-if statement allows a program to test multiple conditions in sequence. If the first condition is false, the program checks the next condition, and so on, until it finds a true condition or reaches the end of the chain.
//4. Switch Statement: The switch statement allows a program to execute one block of code from multiple options based on the value of a variable or expression. It is often used as an alternative to multiple if-else statements when there are many possible conditions to check.
#include<stdio.h>
int main(){
    int age;
    printf("Enter Age: ");
    scanf("%d", &age);
    if (age>=18){
        printf("%d You are eligible to vote\n", age);
    }
    return 0;
    //ifelse
    if (age<18){
        printf("%d You are minor");
    }else{
        printf("%d Adult");
    }
    //elif
    if (age>18){
        printf("%d You are strictly adult");
    }else if(age<18){
        printf("%d Your are minor");
    }else{
        printf("%d Normal");
    }
    //switch
   switch (age) {
        case 19:
            printf("You are 19");
            break;

        case 18:
            printf("You are 18");
            break;

        default:
            printf("Your age is neither 18 nor 19");
            break;
    }

    return 0;
}