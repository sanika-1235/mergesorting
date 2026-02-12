#include<stdio.h>
void merge(int a[],int low,int mid,int high){
    int i,j,k;
    i = k =low,j = mid+1;
    int b[high+1];
    while(i<=mid && j<=high){
        if(a[i]<a[j]){
            b[k++] = a[i++];

        }
        else{
            b[k++] = a[j++];
        }
    }
    while(i<=mid){
        b[k++]=a[i++];
    }
    while(j<=high){
        b[k++]=a[j++];
    }
    for(i=low;i<=high;i++){
        a[i]=b[i];
    }
}
void mergeSort(int a[],int low,int high){
    int mid;
    if(low<high){
        mid = (low+high)/2;
        mergeSort(a,low,mid);
        mergeSort(a,mid+1,high);
        merge(a,low,mid,high);
    }
}
int main(){
    int n;
    printf("Enter the size of the array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d elements of the array:",n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    mergeSort(arr,0,n-1);
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
    return 0;
}
