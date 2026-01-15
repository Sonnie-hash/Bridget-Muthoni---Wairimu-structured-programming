#include<stdio.h>

int main(void){
int n,i;
int arr[100];
int sum=0;

printf("Input the number of element to be stored in the array: ");
scanf("%d",&n);

printf("Input %d elements in the array: \n",n);

for(i=0; i<n; i++){
    printf("Elements - %d: ",i);
    scanf("%d", &arr[i]);
    sum=sum+arr[i];
}
printf("\nSum of all elements stored in the array is; %d\n",sum);

return 0;
}
