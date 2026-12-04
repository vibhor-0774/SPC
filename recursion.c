<<<<<<< HEAD
#include <stdio.h>
int decendingorder(int n){
    if(n==0){
        return 1;
    }
    return n+decendingorder(n-1);
}
int main(){
    printf("%d",decendingorder(6));
=======
#include <stdio.h>
int decendingorder(int n){
    if(n==0){
        return 1;
    }
    return n+decendingorder(n-1);
}
int main(){
    printf("%d",decendingorder(6));
>>>>>>> fb80c6a405e68d88985bcaaf2fd1a62b475c9cbf
}