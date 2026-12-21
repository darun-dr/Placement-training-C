#include <stdio.h>
struct address {
     int 
};
union student
{
    int roll;
    float mark;
    char grade;
    struct address;
};
int main() {
    union student s;
    s.roll = 101;
    s.mark = 81.6;
    s.grade = 'A';
    s.roll = 105;
    printf("Roll No: %d\n",s.roll);
    printf("Mark: %.2f\n",s.mark);
    printf("Grade: %c\n",s.grade);
    return 0;
}
