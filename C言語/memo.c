#include<stdio.h>

#define jin 23

typedef struct{
    int age;
    char name[20];
}person;

typedef union{
    char name[20];
    person staff;
}company;


void change(company *n, char name[20]){
    strcpy_s(n->staff.name,20,name);
    n->staff.age = jin;
}

int main(){

    company comp[2];
    person menber[2];

    strcpy_s(menber[0].name,20,"Tanaka");
    strcpy_s(menber[1].name,20,"Mori");
    menber[0].age = 20;
    menber[1].age = 24;

    strcpy_s(comp[0].name,20,"HIP");
    comp[0].staff = menber[0];

    change(&comp[0], "Morimoto");

    printf("%s\n",comp[0].staff.name);
    printf("%d\n",comp[0].staff.age);
    printf("%s\n",comp[0].name);




    return 0;
}
