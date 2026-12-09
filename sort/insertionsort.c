//Insertion sort 
// #include <stdio.h>
// int main(){
//     int a[5]={5,2,4,1,3};
//     int n=5;
//     for(int i=1;i<n-1;i++){
//         int key=a[i];
//         int j=i-1;
//         while(j>=0 && a[j]>key){
//             a[j+1]=a[j];
//             j--;
//         }
//         a[j+1]=key;
//     }
// }
#include <stdio.h>
int main(){
    int a[5]={5,1,4,2,3};
    int n=5;
    int i,j,key;
    for(i=1;i<=n-1;i++){
        key=a[i];
        j=i-1;
        while(j>=0 && a[j]>key){
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=key;
    }
    printf("Sorted Array: ");
    for(i=0;i<=n-1;i++){
        printf("%d ",a[i]);
    }
}


/*
Insertion Sort is an approach where initially the first element is considered sorted and the
next element is the key. So the sorted elements that are greated than the key are shifted to
the right. After that, the key is inserted at it's correct position and this gets repeated
till the entire array gets sorted.
*/