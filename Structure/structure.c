#include<stdio.h>
//Struct is used to create a non primitive user defined data structure
struct student{
    int roll;
    char name[20];
    float marks;
};
int main(){
    struct student a = {1,"Ashiq",90.2};
    printf("%d",a.roll);
}