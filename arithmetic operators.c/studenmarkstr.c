int main() {
    struct Student s1, s2;
    float avg;

    printf("Enter first student name, age and marks: ");
    scanf("%s %d %f", s1.name, &s1.age, &s1.marks);

    printf("Enter second student name, age and marks: ");
    scanf("%s %d %f", s2.name, &s2.age, &s2.marks);

    printf("\nFirst Student Details:\n");
    printf("%s %d %.2f\n", s1.name, s1.age, s1.marks);

    printf("\nSecond Student Details:\n");
    printf("%s %d %.2f\n", s2.name, s2.age, s2.marks);

    avg = (s1.marks + s2.marks) / 2;

    printf("\nAverage Marks = %.2f", avg);

    return 0;
}