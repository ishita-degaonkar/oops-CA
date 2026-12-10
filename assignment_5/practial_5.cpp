#include<iostream>
#include<string>
using namespace std;

class student
{
    private:
    int rollNumber;
    string name;
    string course;

    public:
    //constructor
    student(int rollNumber,string name,string course)
    {
        this->rollNumber=rollNumber;
        this->name=name;
        this->course=course;
    }
    //display student details
    void display()
    {
        cout<<"rollNumber:"<<rollNumber<<endl;
        cout<<"name:"<<name<<endl;
        cout<<"course:"<<course<<endl;
    }
};
int main()
{
    student s1(101,"ishita","computer science");
    s1.display();
    return 0;
}
