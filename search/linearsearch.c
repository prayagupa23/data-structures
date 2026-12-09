//Linear Search
#include <stdio.h>
int main(){
    int a[5] = {12,7,25,9,30};
    int pos = -1;
    int key = 25;
    int i;
    for(i=0;i<5;i++){
        if(a[i] == key){
            pos = i;
            break;
        }
    }
    if(pos == -1){
        printf("Key not found");
    }
    else{
        printf("Key found at position %d",pos);
    }
}