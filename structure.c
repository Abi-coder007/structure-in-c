#include <stdio.h>
struct student {
    int roll;
    float marks;
};
int main() {
    struct student s1;
    s1.roll = 1;
    s1.marks = 95.5;
    printf("Roll number:%d\n",s1.roll);
    printf("marks:%.2f\n",s1.marks);
    return 0;
}
/*
Roll number:1
marks:95.50
*/

