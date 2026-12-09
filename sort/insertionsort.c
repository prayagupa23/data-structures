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
    int a[5]={5,2,4,1,3};
    int n=5;
    int i,j,key;
    for(i=1;i<=n-1;i++){
        key=a[i]; //First element sorted
        j=i-1; //compare from 2nd element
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