#include<iostream>
#include<fstream>
using namespace std;

/*
the classes on the basis of the fileio of the c++ works
1. fstreambase --> the base class for the fileio. 
2. ifstream --> derived class from fstreambase for input of files.
3. ofstream --> derived class form fstreambase for output of files.
*/

/*
there are two ways of opening of files.
1. using constructor of the if/ofstream.
2. using the memberfunction open()
*/

int main()
{
    // 1. opening files with constructors.          
    string s = "YO-YO YO-YO";
    string s2;
    ofstream out("37-fileA.txt");
    out<<s;
    ifstream in("37-fileB.txt");
    in>>s2;     // this will only take the string upto the space or \n or \t .
    // to take the whole line as input we use
    // getline(in,s2)
    cout<<s2; 
    return 0;
}
