#include<stdio.h>
void insertion_sort(int arr[],int n){
    for(int i =0;i<=n;i++){
        int j=i;
        while(j>0 && arr[j-1]>arr[j]){
            int temp = arr[j-1];
            arr[j-1]= arr[j];
            arr[j]= temp;
            j--;
        }
    }
}
int main(){
    int arr[5] = {23, 34 ,45,12,36};
    insertion_sort(arr,5);
    for(int i=0;i<5;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}