#include <stdio.h>
int main(){
/*A teacher enters the marks of n students A student passes with 40 marks or more. Prepare a summary for
the class: the number of students who passed, the highest mark and the lowest mark and the average mark.*/
int n,marks,pass=0,sum=0,high=0,low=100;
scanf("%d",&n);
for (int i = 1 ; i <= n ; i++){
    scanf("%d",&marks);
    if (marks>=40){
        pass++;
    }
    if(marks>high){
        high = marks;
    }
    if (marks < low ){
        low = marks;
    }
    sum +=marks;
}
printf("Passed = %d\n", pass);
printf("Highest = %d\n", high);
printf("Lowest = %d\n", low);
printf("Average = %.2f\n", (float)sum / n);
}