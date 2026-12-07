#include<stdio.h>
int changevalue(int *a, int *b){
    *a=456;
    *b=234;
}
int main(){
    int a=23,b=45;
    printf("%d %d\n",a,b);
    changevalue(&a,&b);
    printf("%d  %d\n",a,b);
