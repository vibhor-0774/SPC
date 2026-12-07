#include<stdio.h>
int main(){    
 int b[10],sum=0,max=o;
 for(int i=0;i<10;i++){
    scanf("%d",&b[i]);
 }
 min=b[0];
 for (int j=0;j<3;j++){
    printf("%d",b[j]);
    sum = sum+b[j];
    if(max>b[j]){
      max=b[j];
    }
    if(min>b[j]){
      min=n[j];
    }
 }
 printf("\n%d %d %d",sum,max,min);
    
}