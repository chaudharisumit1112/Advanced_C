/*
CW42 - WAP to accept students record. Expect the below output

Enter the number of students : 2
Enter name of the student : Tingu
Enter P, C and M marks : 23 22 12
Enter name of the student : Pingu
Enter P, C and M marks : 98 87 87
--------------------------------------------------------------
Name Maths Physics Chemistry
--------------------------------------------------------------
Tingu 12 23 22
Pingu 87 98 87
--------------------------------------------------------------
Average          49.50            60.50            54.50
-------------------------------------------------------------- */

#include <stdio.h>

typedef struct student_data {
    char name[20];
    int p;
    int c;
    int m;
} stud;

void print(stud *s) { printf("%s\t%d\t%d\t%d\n", s->name, s->p, s->c, s->m); }

int main() {

    int stud_cnt, i;
    printf("Enter the number of students : ");
    scanf("%d", &stud_cnt);

    stud s[stud_cnt];

    for (i = 0; i < stud_cnt; i++) {
        printf("Enter name of the student : ");
        scanf("%s", s[i].name);
        printf("Enter P, C and M marks : ");
        scanf("%d %d %d", &s[i].p, &s[i].c, &s[i].m);
    }

    printf("--------------------------------------------------------------\n");
    printf("Name\tMaths\tPhysics\tChemistry\n");
    printf("--------------------------------------------------------------\n");
    for (i = 0; i < stud_cnt; i++)
        print(&s[i]);

    int p_sum = 0, c_sum = 0, m_sum = 0;
    float p_avg, c_avg, m_avg;

    for (i = 0; i < stud_cnt; i++) {
        p_sum += s[i].p;
        c_sum += s[i].c;
        m_sum += s[i].m;
    }

    p_avg = p_sum / (float)stud_cnt;
    c_avg = c_sum / (float)stud_cnt;
    m_avg = m_sum / (float)stud_cnt;

    printf("--------------------------------------------------------------\n");
    printf("Average\t%g\t%g\t%g\n", p_avg, c_avg, m_avg);
    printf("--------------------------------------------------------------\n");
}