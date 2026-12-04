#include <stdio.h>
int main(){
/*A town has p residents today. Every year the population grows by r percent of the current population.
Growth is always computed with integer arithmetic: the yearly increase is (population * r) / 100, with the
fraction discarded.
Find how many years it takes for the population to become at least t, and the population on that day. If the
population is already at least t today, the answer is 0 years.*/
    int p,r,t;
    int years = 0;
    scanf("%d %d %d",&p,&r,&t);

    while(p<t){
        p=p+(p*r)/100;
        years++ ;
    }
    printf("years = %d\n",years);
    printf("population = %d",p);


}