/*
PROG: beads
ID: labadek1
TASK: beads
LANG: C++
*/

#include <bits/stdc++.h>
using namespace std;


int main() {
    ofstream fout ("test.out");
    ifstream fin ("test.in");
    int n;
    fin>>n;
    string s;
    fin>>s;


    //first pass

    int r = 0;
    int b = 0;
    char curr = s[0];

    int currBead = 0;
    int maxBeads = 0;
    // first pass

    currBead = 1;
    if(curr == 'w'){

    }else if (curr == 'r'){
        r++;
    }else{
        b++;
    }
    for(int i=1;i<n;i++){

        //if same
        if(s[i] == curr || s[i] == 'w'){
            //if == w , ignore
                if(curr == 'r'){
                    r++;
         
                }else if(curr =='b'){
                    b++;
                }

        }else {
            //
            currBead = r + b;
            
            maxBeads = max(currBead,maxBeads);

            if(s[i] == 'r'){

                r = 1;
                curr = 'r';
             }else{
                b = 1;
                curr = 'b';
             }

        }


    }


    for(int i=0;i<n;i++){

        //if same
        if(s[i] == curr || s[i] == 'w'){
            //if == w , ignore
                if(curr == 'r'){
                    r++;
         
                }else if(curr =='b'){
                    b++;
                }

        }else {
            //
            currBead = r + b;
            maxBeads = max(currBead,maxBeads);


            if(s[i] == 'r'){

                r = 1;
                curr = 'r';
             }else{
                b = 1;
                curr = 'b';
             }

        }

    }

    fout<<maxBeads;

    return 0;
}