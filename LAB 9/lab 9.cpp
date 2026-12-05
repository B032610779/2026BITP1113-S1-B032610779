
#include <iostream>
using namespace std;

const int gradenum = 5;

int main()
{
    char grade[gradenum] = {'A','B','C','D','E'};
    int count[gradenum];
    
    for (int i =0 ; i <gradenum ;i++)
    {
        cout<<"Enter num of grade "<<grade[i]<< " students: ";
        cin >>count[i];
    }
    
    cout<<"\n----- GRAPH : NUMBER OF STUDENT BASED ON GRADE ------ "<<endl;
    
    for(int i = 0 ;i < gradenum;i++)
    {
        cout<<"Grade "<< grade[i] << " | ";
        
        for(int star = 0; star < count[i]; star++)
        cout<<" * ";
        
        cout<<" "<<count[i]<< endl;
    }

    return 0;
}