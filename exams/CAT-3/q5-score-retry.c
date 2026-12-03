#include <stdio.h>
int main(){
/*A scoring terminal accepts only scores from 1 to 100. Whenever an invalid value arrives, the terminal jumps
back to its retry label using goto and reads the next value. The first valid score ends the process
Report the first valid score and how many invalid values were rejected before it.*/
    int x,count=0;
    while(1){
        scanf("%d",&x);
        if (x>=1 && x<=100){
            printf("%d %d",x,count);
            break;
        }
        count++;
    }
}