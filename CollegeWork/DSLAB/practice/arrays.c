#include <stdio.h>
#include <stdlib.h>

int main(){
    int size = 5;
    int arr[5] = {1,2,3,4,5};

    //insertion of element at beginning end and any position

    // int num;
    int position;
    // printf("Enter num you want to insert and its position: \n" );
    // scanf("%d %d",&num,&position);
    // if(position==1){
    //     //insertion at beginning
        
    //     for(int i=4;i>=1;i--){
    //         arr[i]=arr[i-1];
    //     }
    //     arr[0]=num;

    // }
    // else if(position=5){
    //     //insertion at end
    //     arr[4]=num;



    // }
    // else{

    //     for(int i=4;i>position-1;i--){
    //         arr[i]=arr[i-1];

    //     }
    //     arr[position-1]=num;




    // }

    // for(int i=0;i<5;i++){
    //     printf("%d ",arr[i]);

    // }


    //deletion of array elements //modified array to 1,2,3,4,5

    printf("enter the element position you want to delete: \n");
    scanf("%d",&position);

    if(position==1){
        for(int i=0;i<=(size-2);i++){
            arr[i]=arr[i+1];

        }
        size--;
    }
    else if(position==(size-1)){
        size--;
    }
    else{

        for(int i=position-1;i<=(size-2);i++){
            arr[i]=arr[i+1];
        }
        size--;




    }
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }









}