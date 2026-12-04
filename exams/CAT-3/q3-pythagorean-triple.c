#include <stdio.h>
int main (){
/*Given a perimeter P, find a Pythagorean triple a < b < c with a + b + C=P. 
If several triples exist, report the one with the smallest a (and, for equal a, the smallest b). 
Search with three nested loops. 
The moment the triple is found, the program must leave all three loops at a label outside them. once using goto to a label outside them.*/
    int p,a,b,c;
    scanf("%d",&p);

    for(a = 1 ; a < p ; a++){
        for(b = a+1 ; b < p ; b++){
            for(c = b+1 ; c < p ; c++){
                if(a+b+c == p && a*a + b*b == c*c )
                    goto found;
            }
        }
    }
    printf("No triple found");
    return 0;

    found:
    printf("Triple = %d %d %d", a, b, c);

}