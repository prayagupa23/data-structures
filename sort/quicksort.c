#include <stdio.h>
void quickSort(int a[], int low, int high){
    if(low<high){
        int pivot=a[high];
        int i=low-1;
        for(int j=low;j<high;j++){
            if(a[j]<pivot){
                i++;
                int temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
        int temp=a[i+1];
        a[i+1]=a[high];
        a[high]=temp;
        
        int p=i+1;
        quickSort(a,low,p-1);
        quickSort(a,p+1,high);
    }
}
void main(){
    int a[5]={4,2,5,1,3};
    int n=5;
    int low=0;
    int high=n-1;
    quickSort(a,low,high);
    printf("Sorted array: ");
    for(int i=0;i<=high;i++){
        printf("%d ",a[i]);
    }
}