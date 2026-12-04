int main()
{
char name[50];
int age;
int m1, m2, m3;
int total;
float percentage;
printf("Enter your name: ");
scanf("%s", name);
printf("Enter your age: ");
scanf("%d", &age);
printf("Enter marks in 3 subjects: ");
scanf("%d %d %d", &m1, &m2, &m3);
total = m1 + m2 + m3;
percentage = total / 3.0;
printf("Student Details\n");
printf("Name: %s\n", name);
printf("Age: %d\n", age);
printf("Subject 1: %d\n", m1);
printf("Subject 2: %d\n", m2);
printf("Subject 3: %d\n", m3);
printf("Total: %d\n", total);
printf("Percentage: %.2f%%\n", percentage);
return 0;
}