#include<stdio.h>
void selection_sort(int arr[],int n){
    for(int i =0;i<=n-2;i++){
       int min = i;
        for(int j=i;j<=n-1;j++){
            if(arr[j]<arr[min]){
                min=j;
            }
        }
        int temp = arr[i];
        arr[i]= arr[min];
        arr[min]= temp;
    }
}
int main(){
    int arr[5] = {23, 34 ,45,12,36};
    selection_sort(arr,5);
    for(int i=0;i<5;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}