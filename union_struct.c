#include <stdio.h>
#include <string.h>
struct address {
    char city[100];
    char dt[100];
};
union student
{
    int roll;
    struct address a;
};
int main() {
    union student s;
    s.roll = 101;
    printf("%d\n",s.roll);
    strcpy(s.a.city,"Perundurai");
    strcpy(s.a.dt,"Erode"); 
    printf("%s\n",s.a.city); 
    printf("%s\n",s.a.dt);  
}