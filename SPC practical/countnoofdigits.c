<<<<<<< HEAD
#include <stdio.h>
int countnoofdigits(int n){
    if(n>0 && n<10){
    return 1;
    }
    return 1+countnoofdigits(n/10);
}
int main(){
    printf("%d",countnoofdigits(654893487))
=======
#include <stdio.h>
int countnoofdigits(int n){
    if(n>0 && n<10){
    return 1;
    }
    return 1+countnoofdigits(n/10);
}
int main(){
    printf("%d",countnoofdigits(654893487))
>>>>>>> fb80c6a405e68d88985bcaaf2fd1a62b475c9cbf
}