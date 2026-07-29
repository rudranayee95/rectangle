#include <stdio.h>
int main(){
    int l,b,p,a;
    printf("enter the value of lenght :");
    scanf("%d", &l);
    printf("enter the value of breath :");
    scanf("%d" ,&b);
    p=(l+b)*2;
    printf("the perimeter of rectangle is :%d", p);
    a=l*b;
    printf("the area of rectangle is : %d", a);
    return 0 ;
}
