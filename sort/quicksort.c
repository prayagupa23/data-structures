//Quick Sort
#include <stdio.h>
void quickSort(int a[], int low, int high){
    if(low<high){
        int pivot = a[high];
        int i = (low-1);
        int j, temp, p;
        for(j = low; j < high; j++){
            if(a[j] < pivot){
                i++;
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
        temp = a[i+1];
        a[i+1]=a[high];
        a[high]=temp;

        p = i+1;
        quickSort(a,low,p-1);
        quickSort(a,p+1,high);
    }
}
int main(){
    int a[5] = {4,2,1,5,3};
    int n=5;
    int low=0,high=n-1,i;
    quickSort(a,low,high);
    printf("Sorted Array: ");
    for(i=0;i<=n-1;i++){
        printf("%d ",a[i]);
    }
    return 0;
}

/*Quick sort is an approach where we declare a variable in an array as the pivot. We check each
variable starting from 0th index and compare it with pivot. If it is less than pivot, it is
swapped (into the left sub-array). If the number is greater than the pivot, then we move the
pivot into the right sub-array. Repeat this till array is sorted.
*/