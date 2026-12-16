#include <bits/stdc++.h>
#include <vector>
using namespace std;

class marks_validation{
    public:
    vector<char>v;
    void enter_marks(){
        int n;
        cout<<"No of students data";
        cin>>n;
        v.resize(n);
        for(int i=0; i<n; i++){
            char d;
            cout<<"Enter marks of sudent : "<<i+1<<" ";
            cin>>d;    
            v.push_back(d);
        }
    }

    void examination_approval(){
        cout<<endl;
        cout<<"Examination approvesal data "<<endl;
    }

    void grade_calculation(){
     for(int i=0; i<v.size(); i++){
        if(i<35){
            cout<<"E grade";
        }
        else if(i<50){
            cout<<"D grade";
        }
        else if(i<60){
            cout<<"C grade";
        }
        else if(i <85){
            cout<<"B grade";
        }
        else{
            cout<<"A grade";
        }
    }

    }

        
};

int main() {

    marks_validation m;

    m.enter_marks();
    m.examination_approval();
    m.grade_calculation();

    
    return 0;
}