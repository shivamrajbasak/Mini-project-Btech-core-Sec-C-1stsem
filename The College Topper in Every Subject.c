/*Question Title: “The College Topper in Every Subject”

Story:
At Assam Down Town University, the results for the semester exams have just been announced.
The marks of 5 students in 3 subjects — Mathematics, Physics, and Computer Science — are stored in a 2D array.

Each row of the array represents one student, and each column represents one subject.
The class teacher wants to identify the highest marks in each subject so that those students can receive academic excellence awards.

Write a program that reads the marks of 5 students in 3 subjects and prints the highest marks in each subject.

Enter marks of 5 students in 3 subjects:

Student 1: 70 80 90
Student 2: 85 60 75
Student 3: 88 92 70
Student 4: 65 89 95
Student 5: 78 85 88

Highest marks in Mathematics: 88
Highest marks in Physics: 92
Highest marks in Computer Science: 95*/

#include<stdio.h>
int main()
{
    int submarks[5][3];
    int i,j,m,n;

    printf("enter marks of 5 student in 3 subject: \n");
    for ( i = 0; i < 5; i++)
    {
        printf("\nstudent %d: \n",i+1);
        for ( j = 0; j < 3; j++)
        {
            printf("subject %d:", j+1);
            scanf("%d",&submarks[i][j]);
        }
    }
printf("\n displaying the marks\n");
for ( i = 0; i < 5; i++)
{
     printf("Student %d: ", i + 1);
     for ( j= 0; j< 3; j++)
     {
        printf("%d  ", submarks[i][j]);
     }
     printf("\n");
}

    for (i = 0; i < 3; i++)
    {
        int highest = submarks[0][i]; 

        for (j = 1; j < 5; j++)
        {
            if (submarks[j][i] > highest)
            {
                highest = submarks[j][i];
            }
        }

        if(i == 0)
            printf("\nHighest marks in Mathematics: %d\n", highest);
        else if(i == 1)
            printf("Highest marks in Physics: %d\n", highest);
        else
            printf("Highest marks in Computer Science: %d\n", highest);
    }

    return 0;
}