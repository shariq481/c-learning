#include<stdio.h>
struct student{
    int id;
    char name[50];
    float cgpa;
    int marks[5];
};
int main(){
    int n;
    printf("Enter the number of students: ");
    scanf("%d", &n);
    struct student s[n];
    for(int i=0;i<n;i++){
        scanf("%d %s %f",&s[i].id,s[i].name,&s[i].cgpa);
        for(int j=0;j<5;j++){
            scanf("%d",&s[i].marks[j]);
        }
    }
    for (int i=0;i<n;i++){
        printf("ID: %d\n",s[i].id);
        printf("Name: %s\n",s[i].name);
        printf("CGPA: %.2f\n",s[i].cgpa);
        printf("Marks: ");
        for(int j=0;j<5;j++){
            printf("%d ",s[i].marks[j]);
        }
        printf("\n");
    }
    return 0;
}