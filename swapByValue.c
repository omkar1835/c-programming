#include <stdio.h>

void swap(int a, int b){
    int temp;
    temp = a;
    a=b;
    b=temp;
    printf("after swapping x=%d,y=%d\n",a,b);
    for(int i=0;i<50;i++){
        printf("=");
    }printf("\n");
}
int main() {
    int x,y;
    printf("enter ur first number: ");
    scanf("%d",&x);
    printf("enter ur second number: ");
    scanf("%d",&y);
        for(int i=0;i<50;i++){
        printf("=");
    }printf("\n");
    printf("before swapping x=%d,y=%d\n",x,y);
    for(int i=0;i<50;i++){
        printf("=");
    }printf("\n");
    swap(x,y);
 
    return 0;
}
