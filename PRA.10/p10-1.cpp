#include<iostream>
#include<iomanip>
using namespace std;
struct contact
{
    long int cont;
    char email[30];
};
struct student
{
    char stuen[8];
    char stuname[30];
    char br[5];
    int sem;
    float per;
    char grade[3];
    contact con;
};

int main()
{
    int n,i;
    cout<<"==================================================="<<endl;
    cout<<"    Student Record Management System"<<endl;
    cout<<"==================================================="<<endl;

    cout<<"Enter the number of students :";
    cin>>n;
    student s[n];
    for(i=0; i<n; i++)
    {
        cout<<"\n---------Student No."<<i+1<<"---------"<<endl;
        cout<<endl;
        cout<<"Student Enrollment Number  :";
        cin>>s[i].stuen;
        cout<<"Student Name               :";
        cin.ignore();
        cin>>s[i].stuname;
        cout<<"Branch                     :";
        cin.ignore();
        cin>>s[i].br;
        cout<<"Semester                   :";
        cin.ignore();
        cin>>s[i].sem;
        cout<<"Percentage                 :";
        cin.ignore();
        cin>>s[i].per;
        cout<<"Grade                      :";
        cin.ignore();
        cin>>s[i].grade;
        cout<<"Contact                    :";
        cin.ignore();
        cin>>s[i].con.cont;
        cout<<"Email Id                   :";
        cin.ignore();
        cin>>s[i].con.email;
    }
    cout<<"------------Student Records-----------"<<endl;
    for(i=0; i<n; i++)
    {
        cout<<s[i].stuen<<"\t"<<s[i].stuname<<"\t"<<s[i].br<<endl;
        cout<<"Semester   :"<<s[i].sem<<endl;
        cout<<"Percentage :"<<s[i].per<<endl;
        cout<<"Grade      :"<<s[i].grade<<endl;
        cout<<"Contact    :"<<s[i].con.cont<<endl;
        cout<<"Email      :"<<s[i].con.email<<endl;
        cout<<"--------------------------------------------"<<endl;
        cout<<endl;
    }
    cout<<"==================================="<<endl;
    cout<<"Program executed successfully."<<endl;
    cout<<"==================================="<<endl;
    return 0;
}

