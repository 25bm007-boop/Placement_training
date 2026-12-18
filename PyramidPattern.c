#include<stdio.h>
int main(){
 int n;
 scanf("%d",&n);
 int m=0,star=n*2-1;
 for(int n=1;i<=n;i++){
   for(int j=1;j<=m;j++){
    printf(" ");
   } 
    for(int k=1;k<=star;k++){
        printf("* ");
        }
         star-=2;
         space++;
    }else{
    star+=2;
    space--;
        }
         printf("\n");
       }