#include <iostream>
using namespace std;

    //Create Structure
    struct student{
        string name;
        int age;      
    };

    //Function Declaration
void initialsie(student *s,string name ,int age );
int main() {
    student s1,s2;
    initialsie(&s1,"Golu",2);
    initialsie(&s2,"molu",22);

    cout<<"Name = "<<s1.name<<" Age = "<<s1.age<<endl;
    cout<<"Name = "<<s2.name<<" Age = "<<s2.age<<endl;
    return 0;
}
void initialsie(student *s, string name ,int age){
    s->name=name;
    s->age=age;
}