#include<stdio.h>
int minimum(int T[],int n){
    int min=T[0];
    for(int i=1;i<n;i++){
        if(T[i]<min){
            min=T[i];
        }
    }
    return min;
}
int maximum(int T[],int n){
    int max=T[0];
    for(int i=1;i<n;i++){
        if(T[i]>max){
            max=T[i];
        }
    }
    return max;
}
int main(){
    int n;
    printf("Enter le numbre des elements de tableau: ");
    scanf("%d",&n);
    int T[n];
    printf("Enter les elements de tableau:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&T[i]);
    }
    int min=minimum(T,n);
    int max=maximum(T,n);
    printf("Minimum element est: %d\n",min);
    printf("Maximum element est: %d\n",max);
    return 0;
}