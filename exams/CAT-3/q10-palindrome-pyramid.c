#include <stdio.h>
int main(){
/*Print a centred pyramid of n rows. Rowids Built from the digits 1, 2, . ifollowed by i - 1, ... , 2, 1, so every row is
a palindrome. The digits in a row are written together with no spaces between them.
Rows are aligned to the centre by printing n - i spaces before row i. There must be no trailing spaces.*/

int n;
scanf("%d",&n);
for (int i = 1 ; i<=n ; i++){
    for(int j = 1 ; j<=n-i ; j++){
        printf(" ");
    }
    for (int j=1 ; j<=i ; j++){
        printf("%d",j);
    }
    for (int j =i-1 ; j>=1 ; j--){
        printf("%d",j);
    }
    printf("\n");
}
}