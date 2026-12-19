#include <stdio.h>
void SortArray(int arr[], int n){
    int temp;
    for(int i=0;i<n;i++)
    {   for(int j=0;j<n-1-i;j++)
        {
            if(arr[j]>=arr[j+1])
            {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}
int main() 
{   int n;
    printf("enter the number of elements: ");
    scanf("%d",&n);
    int a[n];
    printf("enter the elements: ");
    for(int i=0 ; i<n ; i++){
        printf("enter the elements for the index %d : ",i);
        scanf("%d", &a[i]);
    }
SortArray(a,n);
printf("{");
for(int i=0 ; i<n ; i++){
   printf("%d,", a[i]);
    }
printf("}");
return 0;
}
