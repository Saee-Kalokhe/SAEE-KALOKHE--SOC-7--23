#include <iostream>
#include<string>
using namespace std;

class Student
{
 private:
    int rollno;
    string name;
    float marks;

public:
void Accept()
{
    cout<<"Enter roll number:";
    cin>>rollno;
    cout<<"enter name:";
    cin>>name;
    cout<<"enter marks:";
    cin>>marks;
}

void calculateresult()
{ 
    if(marks>=40)
    cout<<"Your result is pass:"<< endl;
    else
    cout<<"Your result is fail:"<<endl;
}

void display()
{
     cout<<"Roll no:"<<rollno<< endl;
     cout<<"name:"<<name<< endl;
     cout<<"marks:"<<marks<< endl;

  calculateresult();
}
};


int main()
{
     Student s;

     s.Accept();
     s.display();
      
     return 0;
 } 

