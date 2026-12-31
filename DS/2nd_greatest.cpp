#include <iostream>
using namespace std;
int main(){
    int num[10],first,second;
    printf("\nEnter 10 Numbers :\n");
    for(int i=0;i<10;i++){
        scanf("%d", &num[i]);
        
        second = num[0];
        first = num[1];
        
        if (second>first){
            int a=second;
            second=first;
            first=a;
        }
    }
    for(int i=2;i<10;i++){
        if (num[i]>first){
            second=first;
            first=num[i];
        }
        else if (num[i]> second && num[i] != first){
            second=num[i];
        }
    }
    printf("2nd greatest number is : %d\n", second);
    return 0;
}