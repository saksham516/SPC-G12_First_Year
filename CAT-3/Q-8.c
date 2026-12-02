#include <stdio.h>
int main(){
/*A door lock stores a numeric passcode, A visitor gets at most 3 attempts. The first attempt is always alfowed,
and the fock stops asking as soon as the correct passcode is entefed or the third attempt has been used.
The input contains the stored passcode followed by exactly three attempted entries. Only as many attempts
as the lock actually accepts are relevant to the result.*/
    int pin,a,b,c;
    scanf("%d %d %d %d",&pin,&a,&b,&c);

    if (a == pin){
        printf("Granted 1");
    }
    else if (b == pin){
        printf("Granted 2");
    }
    else if (c == pin){
        printf("Granted 3");
    }
    else{printf("LOCKED");}
}