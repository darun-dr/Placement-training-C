#include <stdio.h>
#include <string.h>

struct student{
    
    long int reg_no;
    char name[100];
    char DOB[100];
};
int main() {
     int n,i;
     printf("Enter No of Students : ");
     scanf("%d",&n);
     struct student s[n];
     for(i=0;i<n;i++)
     {printf("\nStudent No : %d\n",i+1);
     printf("Enter Reg No : ");
     scanf("%ld",&s[i].reg_no);
     printf("Enter Name : ");
     scanf("%s",s[i].name);
     printf("Enter DOB : ");
     scanf("%s",s[i].DOB);
     }
     for(i=0;i<n;i++)
     {printf("\nStudent No : %d\n",i);
      printf("Reg No : %ld\n",s[i].reg_no);
      printf("Name : %s\n",s[i].name);
      printf("DOB : %s\n",s[i].DOB);
     }
    return 0;
}
