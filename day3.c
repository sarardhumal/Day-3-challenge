#include <stdio.h>
int  duplicate(int size,int arr[]){
   int n=size,temp; 
   for(int i=0;i<n-1;i++){
      int  j=0;
       while(j<n-1){
           if(arr[j]==arr[j+1]){
               return arr[j];
           }
           else if(arr[j]>arr[j+1]){
               temp=arr[j];
               arr[j]=arr[j+1];
               arr[j+1]=temp;
               }
               else{
                   j++;
               }
       }
       
   }
    return 0;
}
int main() {
      int n;
      printf("Enter number of elements  of array ");
      scanf("%d",&n);
      int arr[n];
      printf("Enter array elements %d from range 1 to %d",n,n-1);
      for(int i=0;i<n;i++){
           scanf("%d",&arr[i]);
      }
      int duplicate_number=duplicate(n,arr);
     
      printf("Duplicate number=%d",duplicate_number);
    return 0;
}
