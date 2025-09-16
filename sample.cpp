/*
PROG: replace with name of the program
ID: labadek1
TASK: test
LANG: C++
*/

#include <bits/stdc++.h>
using namespace std;

int getProduct(string s){

    int a = 1;

    for(int i=0;i<s.length();i++){
        int x = (int)s[i]-'A' +1;
        x= x%47;
        a = (a*x) %47;
    }

    return a;
}
int main() {
    ofstream fout ("replace with name of the input file.out");
    ifstream fin ("recaplce with name of output file.in");
    string a, b;
    fin >> a >> b;


    int x = getProduct(a);
    int y = getProduct(b);

    if(x== y){
        fout << "GO"<<"\n";
    }else{
        fout << "STAY"<<"\n";
    }

    
    return 0;
}