/*
PROG: friday
ID: labadek1
TASK: friday
LANG: C++
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ofstream fout("friday.out");
    ifstream fin("friday.in");

    int n;
    fin >> n;

    int monthlydays[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int fridays[7]={0,0,0,0,0,0,0};
   int firstyear = 1900;
    int lastyear = 1900+n-1;

    bool leap = false;

    int startYearDay = 1;
    for(int i=firstyear;i<=lastyear;i++){
        if(i%4 == 0){

            if(i%100 == 0){

              if(i%400 == 0 ){
                leap = true;
            }else{
                leap = false;
            }

            }else{

                leap = true;
            }

       
            
        }else{
            leap = false;
        }
    if(leap){

            monthlydays[1] = 29;
        }else{
    
            monthlydays[1] = 28;
        }

        // ok. monthly days are done.

   
        int startMonthDay = startYearDay;// 1 to 7
      for(int m=0;m<12;m++){
      int daysinthemonth = monthlydays[m];
      int fridayIndex = (startMonthDay +11)%7;
             fridays[fridayIndex]++;
            //next start day
            startMonthDay = (startMonthDay -1 + (daysinthemonth%7))%7+1;

        }

        startYearDay = startMonthDay;


    }


    for(int i=0;i<7;i++){
       fout<<fridays[(i+5)%7];
       if(i != 6){
        fout<<" ";
       }
    }

    fout<<"\n";
    return 0;
}
