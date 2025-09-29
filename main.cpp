//COMSC 210 | Lab 14| Toma Dimov
#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

class Movie{
    //members
    string swriter;
    int year;
    string title;
    
    public:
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
        cout<<"Screenwriter: "<<swriter<<endl<<endl;
    }
};

int main(){
    vector <Movie> movies; //vector containing Movie objs
    string line;
    ifstream myfile;
    myfile.open("data.txt");
    if (myfile.is_open()) {
        while (!myfile.eof()) {
            Movie M;
            getline(myfile,line);
            M.setTitle(line);
            getline(myfile,line);
            M.setYear(stoi(line));
            getline(myfile,line);
            M.setSWriter(line);
            movies.push_back(M);
        }
        myfile.close();
	}
    for(Movie M: movies){
        M.print();
    }
    return 0;
}