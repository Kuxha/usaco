/*
PROG: gift1
ID: labadek1
TASK: gift1
LANG: C++
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ofstream fout("gift1.out");
    ifstream fin("gift1.in");

    int n;
    fin >> n;

    unordered_map<string, int> map;
    vector<string> v;

    for (int i = 0; i < n; i++) {
        string name;
        fin >> name;
        map[name] = 0;
        v.push_back(name);
   }

    for (int i = 0; i < n; i++) {
        string me;
        fin >> me;
        int money;
        int div;
        fin >> money >> div;


        int leftover = 0;
        int moneyEach = 0;

        if (money == 0 || div == 0) {
            moneyEach = 0;
        } else {
       
            moneyEach = money / div;
            leftover = money - (moneyEach)*div;
        }

        while (div-- > 0) {
            string f;
            fin >> f;

            map[f] += moneyEach;
            map[me] = map[me] -  moneyEach;

    }

    }


    for (auto i = v.begin(); i != v.end(); i++) {

        fout <<*i<< " " << map[*i]<< "\n";
    }

    return 0;
}
