#include <stdio.h>
void f(int a)
{
    if( a > 0) printf("递归结束");
    else f(a - 1);
}
 
int main()
{
    f(3);
    return 0;
}