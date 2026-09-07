#include<iostream>
using namespace std;
// inline long  Multiply(int a, int b){
//     return a*b;
// }
// int main(){
//     int a,b;
//     cout<<"Enter the value of a: ";
//     cin>>a;
//     cout<<"Enter the value of : ";
//     cin>>b;

//     cout << Multiply(a,b) << endl;
//     return 0;
// }
class student{
    public:
    int regId;
    string name;
         student(){
                this->regId=0;
                this->name="";
         }
         student(int regId, string name){
                this->regId=regId;
                this->name=name;
         }
         void DisplayStudentDetails();
        
};
void student::DisplayStudentDetails(){
    cout<<"Registration ID: "<<regId;
    cout<<"\nName: "<<name;

}
//THE FUNCTION DECLARED OUTSIDE THE CLASS IS NON-INLINE BY DEFAULT.
int main(){
    student s[2];
    for(int i=0;i<2;i++){
        cout<<"Enter the Registration ID  "<<i+1<<": ";
        cin>>s[i].regId;
        cout<<"Enter the Name  "<<i+1<<": ";
        cin>>s[i].name;
    }
    for(int i=0;i<2;i++){
        s[i].DisplayStudentDetails();
    }
    return 0;
}