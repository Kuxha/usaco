/*
PROG: friday
ID: labadek1
TASK: friday
LANG: C++
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ofstream fout("test.out");
    ifstream fin("test.in");

    int n;
    fin >> n;

    int monthlydays[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int fridays[7]={0,0,0,0,0,0,0};
    string weekdays[7]={"MON","TUE","WED","THURS","FRI","SAT","SUN"};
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
        fout<<"\n-----------------------------------------\nYear = "<<i<<"\n";
        if(leap){
            fout<<"Leap year"<<"\n";
            monthlydays[1] = 29;
        }else{
            fout<<"Non Leap year"<<"\n";
            monthlydays[1] = 28;
        }

        // ok. monthly days are done.

   
        int startMonthDay = startYearDay;// 1 to 7
          fout<<"Start day of the year = "<<startYearDay<<"";
        for(int m=0;m<12;m++){
            fout<<"\n__________________\nMonth = "<<m<<"\n";
            fout<<"Start day of the month = "<<startMonthDay;
            int daysinthemonth = monthlydays[m];
            fout<<"\ndays in the month = " << daysinthemonth<<"\n";
            int fridayIndex = (startMonthDay +11)%7;
            fout<<"\nFRIDAY THE 13 falls day = " <<fridayIndex<< " which is \n :::  "<<weekdays[fridayIndex];
            fridays[fridayIndex]++;
            //next start day
            startMonthDay = (startMonthDay -1 + (daysinthemonth%7))%7+1;
            fout<<" :::: \nNext start day of the month = "<<startMonthDay;

        }

        startYearDay = startMonthDay;


    }



    fout<<"\n\n---------\n\n";
    for(int i=0;i<7;i++){
       fout<<fridays[(i+5)%7]<<" ";
    }
    return 0;
}
