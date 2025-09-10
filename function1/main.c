#include <stdio.h>
#include <stdlib.h>
int sum(int a,int b){
    printf("%d + %d = %d",a, b,a +b);
    return a + b;

}
int main()
{
    int x = 4, y = 6;
    sum (x,y);
    return 0;
}
