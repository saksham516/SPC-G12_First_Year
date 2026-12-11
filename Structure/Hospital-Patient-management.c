//hospital patient management
#include <stdio.h>
#include <string.h>
struct address{
    char city[10];
    char state[10];

};
struct medical{
    char disease;
    int fees;

};
struct patientinfo{
    int patientid;
    char name[50];
    int age;
    struct address a1;
    struct medical m1;
};

int main(){
    

}