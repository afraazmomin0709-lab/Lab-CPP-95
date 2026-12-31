#include<iostream>
using namespace std;
int main(){
    int a[10];
    int greatest;
    printf("\nEnter 10 Numbers :\n");
    for(int i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    greatest = a[0];
    for(int i=1;i<10;i++){
        if(a[i]>greatest){
            greatest = a[i];
        }
    }
    printf("The Greatest Number is : %d\n", greatest);
    return 0;
}