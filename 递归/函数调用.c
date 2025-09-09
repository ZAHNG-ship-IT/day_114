#include <stdio.h>
void f();
void g();
void k();

void f()
{
    printf("FFFF\n");
    g();
    printf("111111\n");
}

void g()
{
    printf("GGGGG\n");
    k();
    printf("222222\n");
}

void k()
{
    printf("KKKKKK\n");

}



int main()
{
    f();

}