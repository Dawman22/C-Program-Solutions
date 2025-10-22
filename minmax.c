#include <stdio.h>
#define s 6
int main()
{


    int arr[S]={1,2,3,4,5,6,};
    int max = arr[0];
    int min = arr[0];

    for(int i =0; i< s ; i++);
    {
      if(arr[i]>max)
      {
        max=arr[i];
      }
        if(arr[i]<min)
        {


            min=arr[i];
        }
    }


    printf("The max =%d and the min =%d",max,min);

    return 0;
}
