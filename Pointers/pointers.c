#include <stdio.h>
//Pointers : A pointer stores an address, and dereferencing (*) a pointer accesses or modifies the value at that address. 
//& is used to assign a variable to pointer
int main() {
    int *const p; //constant pointer address cant change
    const int *ptr; //the value cant change

   int age  = 10; //assigning value top variable
   int *a = &age; //address to that variable using * and assigning & is used to assign variable
    printf("%d age",*a);
    int *temp =NULL;
    //points towards nothing
}