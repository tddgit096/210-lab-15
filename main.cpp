//COMSC 210 | Lab 14| Toma Dimov
#include <iostream>
#include <iomanip>
using namespace std;

class Movie{
    //members
    string swriter;
    int year;
    string title;
    
    public:
    //constructors
    Movie(string sw,int y,string t){setSWriter(sw);setYear(y);setTitle(t);}
    //setters
    void setSWriter(string sw){swriter = sw;};
    void setYear(int y){year=y;};
    void setTitle(string title){this->title=title;};
    //getters
    string getSWriter(){return swriter;};
    int getYear(){return year;};
    string getTitle(){return title;};
    //print method
    void print(){
        cout<<"Movie: "<< title<<endl;
        cout<<"Year Released: "<<year<<endl;
        cout<<"Screenwriter"<<endl;
    }
};

int main(){

    return 0;
}