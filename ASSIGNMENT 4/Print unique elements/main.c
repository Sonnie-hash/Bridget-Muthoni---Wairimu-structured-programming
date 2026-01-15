#include<stdio.h>

int main(void){
int arr[100];
int n,i,j;
int count;

printf("Input the number of element to be stored in the array: ");
scanf("%d",&n);

printf("Input %d element in the array: \n",n);

for(i=0; i<n;i++){
    printf("element - %d: ",i);
    scanf("%d", &arr[i]);
}
printf("\nThe unique element found in the array are:  ");
for(i=0;i<n;i++){
    count=0;

    for(j=0;j<n;j++){
        if(arr[i]==arr[j]){
        count++;
        }
    }
    if(count==1){
        printf("%d",arr[i]);
    }
}
return 0;
}
