//Selection Sort 
#include <stdio.h>
int main(){
    int a[5] = {5, 3, 4, 1, 2};
    int n=5;
    for(int i=0;i<n-1;i++){
        min=i;
        for(int j=i+1;j<n;j++){
            if(a[j]<a[min]){
                min=j;
            }
        }
        int temp=a[i];
        a[i]=a[min];
        a[min]=temp;
    }
    return 0;
}