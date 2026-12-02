#include <stdio.h>
int main(){
/*n people stand in a circle numbered 1 to n.Starting from person 1, every k-th person still in the circle is
eliminated, and counting continues from the next person. This continues until one person remains.
Find the number of the survivor. Do not simulate the circle with arrays. Use this iterative idea: if the survivor's
zero-based position in a circle of 1 person is 0, then for a circle of i people it is (previous position + k) mod i.
Repeat for i = 2, 3, ... , n.*/

    int n , k , pos=0;
    scanf("%d %d",&n,&k);

    for(int i = 2 ; i <= n ; i++){
        pos=(pos+k)%i;}
    printf("sur = %d",pos+1);
}
