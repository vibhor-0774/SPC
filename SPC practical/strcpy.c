<<<<<<< HEAD
#include <stdio.h>
#include<string.h>
int main()
{
   int a=35;
   char can[]="elligible";
   char cannot[]="not elligible";
   char result[35];
    strcpy(((a>=18)?can:cannot),result);
   printf("%[^\n]",result);
}
=======
#include <stdio.h>
#include<string.h>
int main()
{
   int a=35;
   char can[]="elligible";
   char cannot[]="not elligible";
   char result[35];
    strcpy(((a>=18)?can:cannot),result);
   printf("%[^\n]",result);
}
>>>>>>> fb80c6a405e68d88985bcaaf2fd1a62b475c9cbf
