#include <stdio.h>
int main(){
/*A grid has m rows and n columns of unit squares. Count every axis-aligned rectangle that can be drawn
along the grid lines. Squares are rectangles too.
Also report how many of those rectangles are squares. Loop over every possible height and width; a
rectangle of h rows and w columns can be placed in (m - h + 1) x (n - w +1) positions.*/    

int m,n;
scanf("%d %d",&m,&n);

int rectangle = 0 ;
int square = 0;

for(int h = 1 ; h <= m ; h++){
    for (int w = 1 ; w <= n ; w++){
        rectangle += (m - h + 1) * (n - w +1);
        if (h == w ){
            square += (m - h + 1) * (n - w +1);
        }
    }
}
printf("Total rectangles = %d\n", rectangle);
printf("Total squares = %d\n", square);
}