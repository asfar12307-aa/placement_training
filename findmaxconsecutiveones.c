#include<stdio.h>
int findmaxconsecutiveones(int *nums,int numsSize){
    int max=0;
    int count=0;
    for(int i=0;i<numsSize;i++){
        if(*(nums+i)==1){
            count++;
            if(max<count){
                max=count;
            }

        }else{
        count=0;
    }
    }return max;
}
int main(){
    int arr[]={1,0,1,1,0,1};
    int result=findmaxconsecutiveones(&arr[0],6);
    printf("%d",result);
}