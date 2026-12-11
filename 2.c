#include <stdio.h>
int main(){
    int n,elements[4],temp,i,j,swap,count=0;
    scanf("%d",&n);
    if(n==6174){
        printf("0");
        return 0;
    }
    temp = n;
    for(i=0;i<4;i++){
        elements[i] = temp % 10;
        temp = temp /10;
    }
    if(elements[0] == elements[1] && elements[1] == elements[2]&& elements[2] == elements[3]){
        printf("-1");
        return 0;
    }
    while(n != 6174){
        for(i=0;i<4;i++){
            elements[i] = n % 10;
            n = n /10;
        }
        for(i=0;i<4;i++){
            for(j=1+i;j<4;j++){
                if(elements[i]>elements[j]){
                    swap = elements[i];
                    elements[i] = elements[j];
                    elements[j] = swap;
                }
            }
        }
        int ascending=0,desending=0;
        for(i=0;i<4;i++){
            
            ascending = ascending*10+elements[i];
            desending = desending*10+elements[3-i];
        }
        n= desending-ascending;
        count++;
    }
    printf("%d",count);
    return 0;
}