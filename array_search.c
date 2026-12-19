#include <stdio.h> 

int main() {
    int key;
    int i,n;
    // int arr[] = { 100 , 213 ,192 ,982 , 123 , 456 , 789 , 321 , 654 , 987 };
    // int n = 10;
     printf("Enter the number of elements in the array: ");
    scanf("%d",&n);
    int arr[n];
    int k;

    for(i=0;i<n;i++){
        printf("enter the the element at the the index %d: ",i);
        scanf("%d",&arr[i]);
    }
    printf("Enter the key to search for: ");
    scanf("%d",&key);
    for(i=0;i<n;i++){
        if(arr[i]==key){
            printf("key is presnt at index %d\n",i);
        }
        else if(arr[i]!=key){
            printf("");
        }
    }
return 0;

}
