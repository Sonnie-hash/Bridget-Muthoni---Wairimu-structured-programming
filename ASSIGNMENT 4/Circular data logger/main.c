#include<stdio.h>

#define BUFFER_SIZE 5

void InsertSample(int buffer[],int *head,int *count, int value){
buffer[*head]=value;
*head=(*head+1)%BUFFER_SIZE;

if(*count<BUFFER_SIZE){
    (*count)++;
}
}
void PrintSamples(int buffer[],int head,int count){
int i;
int index;

if(count==0){
    printf("Buffer is empty.\n");
    return;
}
printf("Stored samples(oldest to newest): ");

index=(head-count+BUFFER_SIZE)%BUFFER_SIZE;
for (i=0;i<count;i++){
    printf("%d ", buffer[index]);
    index=(index+1)%BUFFER_SIZE;
}
printf("\n");
}
int main(){
int buffer[BUFFER_SIZE];
int head=0;
int count=0;
int value;
char choice;

for (int i = 0; i < BUFFER_SIZE; i++)
    {
        buffer[i] = 0;
    }

    do
    {
        printf("Enter sensor value: ");
        if (scanf("%d", &value) != 1)
        {
            printf("Invalid input.\n");
            return 1;
        }

        InsertSample(buffer, &head,&count,value);

        printf("Add another value? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    PrintSamples(buffer,head,count);

    return 0;
}
