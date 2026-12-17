#include<stdio.h>

struct person
{
    char name[20];
    int age;
    char address[200];

};

void accept(struct person *p);
void accept(struct person *p)
{
    printf("Enter the name:");
    scanf("%s",p->name);

    do
    {  
        printf("Enter the age:");
        scanf("%d",&p->age);
          
         if(p->age<=0)
            {
                printf("Invalid Age pls enter the valid Age:");
            }
      
    } while (p-> age<=0);
    
    printf("Enter the address:");
    scanf("%s",p->address);

}

void display(struct person p);
void display(struct person p)
{
    printf("Name of person:%s",p.name);
    printf("Age of person:%d",p.age);
    printf("Address of person:%s",p.address);


}



int main()
{
    struct person p1;

    accept(&p1);
    display(p1);


}


