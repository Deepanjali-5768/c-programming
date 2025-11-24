struct personal
{
    char name[50];
    char date[50];
    float salary;
};
int main()
{
    struct personal person1={"Xyz","10th/December/2007",7000000.7};
    printf("Person details\n");
    printf("%s\n",person1.name);
    printf("%s\n",person1.date);
    printf("%f\n",person1.salary);
}


