#include <stdio.h>
union student
{
    int id;
    float fees;
};
int main() {
    union student s[3];
    for(int i=0;i<3;i++)
    {
        printf("Enter Student ID:");
        scanf("%d", &s[i].id);
    }
    printf("Student IDs:\n");
    for(int i=0;i<3;i++)
    {
        printf("%d\n",s[i].id);
    }
    return 0;
}
