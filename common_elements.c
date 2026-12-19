#include <stdio.h> 
int find_common_elements(int arr1[], int arr2[], int n);
int main()
{int m,o;
    printf("enter the number of elements for arr1: ");
    scanf("%d",&m);
    int arr1[m];
    printf("elements for arr1: ");
    for(int i=0;i<m;i++){
        scanf("%d",&arr1[i]);
    }
    printf("enter the number of elements for arr2: ");
    scanf("%d",&o);
    int arr2[o];
    printf("elements for arr2: ");
    for(int j=0;j<o;j++){
        scanf("%d",&arr2[j]);
    }
    printf("common elements are : {");
    find_common_elements(arr1, arr2, m);
    printf("}");
    return 0;
}
int find_common_elements(int arr1[], int arr2[], int n){
for (int i=0;i<n;i++)
{
    for (int j=0;j<n;j++)
    {
        if (arr1[i] == arr2[j])
        {
            printf("%d ", arr1[i]);
        }
    }
}
return 0;
}
