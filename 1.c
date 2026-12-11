
#include <stdio.h>
int main(){

    int n,elements[4],temp,swap;
    scanf("%d",&n);
    if(n==6174){
        printf("0");
    }

    temp=n;
    for(int i=0;i<4;i++){
        elements[i]= temp%10;
        temp = temp/10;

    }

    if(elements[0]==elements[1] && elements[1]==elements[2] && elements[2]==elements[3]){
        printf("-1");
        return 0;
    }

    while(n != 6174){
        for(int i=0;i<4;i++){
            elements[i] = n%10;
            n = n/10;
        }
        for(int i=0;i<4;i++){
            for(int j=0;j<4;j++){

                if(elements[i] > elements[j]){
                    swap = elements[i];
                    elements[i] = elements[j];
                    elements[j] = swap;
                }

            }
        }
    }