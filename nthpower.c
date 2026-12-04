<<<<<<< HEAD
#include <stdio.h>
int power(int B,int E){
    if(E==0){
        return 1;
    }
    return B*power(B,E-1);
}
int main(){
    printf("%d",power(2,5));
=======
#include <stdio.h>
int power(int B,int E){
    if(E==0){
        return 1;
    }
    return B*power(B,E-1);
}
int main(){
    printf("%d",power(2,5));
>>>>>>> fb80c6a405e68d88985bcaaf2fd1a62b475c9cbf
}