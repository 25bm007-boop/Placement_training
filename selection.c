#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
      scanf("%d",&arr[i]);  
    }
    int j,index;
     for(int i=0;i<n-1;i++){
        index=i;
        int min=arr[i];
        for(int j=i+1;j<n;j++){
          if(arr[j]<min){
            min=arr[j];
            index=j;  
          }
        }
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp; 
    }
    for(int i=0;i<n;i++){
      printf("%d",arr[i]);  
     }
   }   