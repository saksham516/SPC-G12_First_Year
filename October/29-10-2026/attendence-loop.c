#include <stdio.h>
int main(){
    int days,attendence,count=0;
    scanf("%d",&days);
    for(int i=1;i<=days;i++){
        scanf("%d",&attendence);
        if(attendence == 1){
            count ++
        }
    }
    printf("%d",&count);
}