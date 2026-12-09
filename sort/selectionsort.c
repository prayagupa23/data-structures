//Selection Sort 
#include <stdio.h>
int main(){
    int a[5]={5,3,4,1,2};
    int n=5;
    int i,j,min,temp;
    for(i=0;i<n-1;i++){
        min=i;
        for(j=i+1;j<n;j++){
            if(a[j] < a[min]){
                min = j;
            }
        }
        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
    printf("Sorted array: ");
    for(i=0;i<=n-1;i++){
        printf("%d ",a[i]);
    }
}

/*
Selection Sort uses minimum element approach where initially the first element is considered
the minimum element and the rest portion of the array is considered unsorted. At each iteration
of the loop, the first element of the unsorted array is compared with the minimum element. If
the current element is less than minimum element, then it becomes the minimum element by changing
indexes(min=j) and by swapping a[i] with a[min].
*/