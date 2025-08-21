#include <stdio.h>
#include<string.h>
struct student{
    char name[40];
    int id;
};
void idSwap(struct student*a,struct student*b){
    struct student temp = *a ;
    *a = *b;
    *b = temp;
}
void idSort(struct student arr[],int n){
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {  // Bubble sort inner loop condition
            if(arr[j].id > arr[j + 1].id) {
                idSwap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

int main() {
    int n;
    printf("Enter the no of students: ");
    scanf("%d",&n);
    struct student arr[n];
    printf("\nNumber of students: %d\n",n);
    for(int i=0;i<n;i++){
        printf("enter name of student %d:",i+1);
        scanf("%s",arr[i].name);
        printf("enter id of student %d :",i+1);
        scanf("%d",&arr[i].id);
    }
    idSort(arr,n);
    printf("\n all sorted id's are:\n");
    for(int i=0;i<n;i++){
        printf("id:%d , student %d : %s\n",arr[i].id,i+1,arr[i].name);
    }
    return 0;
}
