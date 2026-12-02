#include <stdio.h>
int main(){
/*A bus starts its route empty and visits n stops. At every stop some passengers get off first and then some
passengers get on. The input neverasks more passengers to get off than are on the bus.
Find the highest number of passengers that were on the bus at any moment after boarding at a stop, and
the number of passengers still on the bus after the last stop.*/

int on,off,n;
int current = 0 , peak = 0;

scanf("%d",&n);
for (int i=0;i<n;i++){
    scanf("%d %d",&off,&on);
    current=current+on-off;
    if (current>peak){
        peak=current;
    }
    printf("%d %d",current,peak);
}
}