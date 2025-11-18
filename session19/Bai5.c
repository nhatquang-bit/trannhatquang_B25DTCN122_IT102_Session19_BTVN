#include<stdio.h>
int compareArrays(int *a, int *b, int size){
    for (int i = 0; i < size; i++){
        if (*(a+i) != *(b+i)){
            return 0;
        }
    }
    return 1;
}
int main ()
{
    int a[]={5,6,7,8,9};
    int b[]={5,6,7,8,6};
    int size = sizeof(a)/sizeof(a[0]);
    int result = compareArrays(a,b,size);
    if (result == 1)
    {
        printf("Hai mang giong nhau\n");
    }else
    {
        printf("Hai mang khac nhau\n");
    }
    return 0;
} 
