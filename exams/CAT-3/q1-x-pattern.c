#include <stdio.h>
int main(){
/*Print an X made of stars inside a square of n rows and n columns, where'n is odd. A star appears where a cell
lies on either diagonal. Every other cell inside the row is a space"
Do not print trailing spaces: each row ends with its last star.*/
    int n;
    scanf("%d",&n);
    for (int i =0 ; i<n ; i++){
            for(int j =0 ;j<n ; j++){
                    if(i==j || i+j ==n-1){  //i==j  primary diagnoal|| i+j==n-1 secondary diagonal
                        printf("*");                      
                    }
                    else {printf(" ");}
            }
            printf("\n");
    }
}