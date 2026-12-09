//Binary Search
// #include <stdio.h>
// int main(){
//     int a[5]={3,6,12,15,25};
//     int key=6;
//     int pos=-1;
//     int n=5;
//     int low=0;
//     int high=n-1;
//     while(low<=high){
//         int mid=(low+high)/2;
//         if(a[mid] == key){
//             pos=mid;
//             break;
//         }
//         else if(key<a[mid]){
//             high=mid-1;
//         }
//         else{
//             low=mid+1;
//         }
//     }
//     if(pos==-1){
//         printf("Key not found");
//     }
//     else{
//         printf("Key found at index: %d",pos);
//     }
//     return 0;
// }

#include <stdio.h>
int main(){
    int a[5]={3,6,12,15,25};
    int n = 5;
    int pos=-1;
    int key = 15;
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid = (low+high)/2;
        if(a[mid] == key){
            pos = mid;
            break;
        }
        else if(key < a[mid]){
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    if(pos == -1){
        printf("Key not found");
    }
    else{
        printf("Key found at position %d",pos);
    }
    return 0;
}