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

    currBead = 0;

            int w = 0;
    if(curr == 'w'){
        w++;
    }else if (curr == 'r'){
        r++;
    }else{
        b++;
    }



    for(int i=1;i<n;i++){


        fout<<"\ni = "<<i<<"\n";
        fout<<"s[i] = " <<s[i]<<"\n";


        //if same
        if(s[i] == curr || s[i] == 'w'){



            if(s[i] =='w'){
                w++;
            }else{
                if(curr == 'r'){
                    r++;
         
                }else if(curr =='b'){
                    b++;
                }

            }
            //if == w , ignore

        }else {
            //

            
            currBead = r + b + w;
            maxBeads = max(currBead,maxBeads);

            w = 0;
            if(s[i] == 'r'){

                r = 1;
                curr = 'r';
             }else if(s[i] == 'b'){
                b = 1;
                curr = 'b';
             }else{
                w++;
             }

        }

        fout<<"curr  = " <<curr<<"\n";
        fout<<"currBead  = " <<currBead<<"\n";
        fout<<"maxBeads  = " <<maxBeads<<"\n";
        fout<<"r = " <<r<<"\n";
        fout<<"b = " <<b<<"\n";

    }



    for(int i=0;i<n;i++){


        fout<<"\ni = "<<i<<"\n";
        fout<<"s[i] = " <<s[i]<<"\n";


        //if same
        if(s[i] == curr || s[i] == 'w'){



            if(s[i] =='w'){
                w++;
            }else{
                if(curr == 'r'){
                    r++;
         
                }else if(curr =='b'){
                    b++;
                }

            }
            //if == w , ignore

        }else {
            //

            
            currBead = r + b + w;
            maxBeads = max(currBead,maxBeads);

            w = 0;
            if(s[i] == 'r'){

                r = 1;
                curr = 'r';
             }else{
                b = 1;
                curr = 'b';
             }

        }

        fout<<"curr  = " <<curr<<"\n";
        fout<<"currBead  = " <<currBead<<"\n";
        fout<<"maxBeads  = " <<maxBeads<<"\n";
        fout<<"r = " <<r<<"\n";
        fout<<"b = " <<b<<"\n";

    }

    fout<<maxBeads;

    return 0;
}