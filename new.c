#include <stdio.h>
int main(){
    int n,temp;
        scanf("%d",&n);
        char myarray[n];
        for(int i=0;i<n;i++){
            scanf(" %c ",&myarray[i]);   //char ko lene keliye space ki requirement hoti hai isliye " " dala
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(myarray[i]>myarray[j]){
                    temp = myarray[i];
                    myarray[i]=myarray[j];
                    myarray[j]=temp;
                }
            }
        }
        for(int i=0;i<n;i++){
            printf("%c",myarray[i]);  //%d se ascii value print hongi
        }
}    