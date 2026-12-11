#include <stdio.h>
#include <string.h>
struct address{
    char city[10];
    char state[10];
    int pincode;
};
struct studentinfo{
    int age;
    char name[100];
    struct address a1;
    char dob[10];
};

int main(){
    struct studentinfo s1;
    s1.age = 18;
    strcpy(s1.name,"Saksham");
    strcpy(s1.a1.city,"Jammu");
    strcpy(s1.a1.state,"Jammu");
    s1.a1.pincode = 181133;
    strcpy(s1.dob,"30-04-08");
    printf("%d %s %s %s %d %s",s1.age,s1.name,s1.a1.city,s1.a1.state,s1.a1.pincode,s1.dob);
}