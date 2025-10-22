#include<stdio.h>
int main(){
    //arrays are type of variable which can be referred as collection of elements of same data type which are in continuous memory space
    //1,2,3,4,5
    //indexes starts from 0 till last (n-1)
    int size=5;
    int array[size];
    // array[0]=1;
    // array[1]=2;
    // array[2]=3;
    // array[3]=4;
    // array[4]=5;

    for(int i=0;i<size;i++){
        printf("enter element in index %d -> ",i);
        scanf(" %d ",&array[i]);
    }
    printf("The elements are: \n");

    for(int i=0;i<size;i++){
        printf("element in index %d is %d \n",i,array[i]);
    }
    return 0;
}