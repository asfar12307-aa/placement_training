#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr;
    ptr=malloc(sizeof(int));
    if(ptr==NULL){
        printf("memory is not allocated");
        return 0;
    }*ptr=101;
    printf("%d ",*ptr);
    free(ptr);
}