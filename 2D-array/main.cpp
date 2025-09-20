#include <iostream>
#include <iomanip>
#include <time.h>
using namespace std;

double Average(int Temp[], const int Data);
int FindMax(int Temp[][3], int indexList, int people);

int main(){

    const int people = 4;
    const int list = 3;
    string person[people] = {"AAA","BBB","CCC","DDD"};
    string type[list] = {"Run","Jump","Swim"};
    int Score[people][list];
    srand((unsigned) time(0));

    for(int c = 0 ; c < list ; c++){
        cout << setw(8) << "[" << type[c] << "]";
    }    
    cout << endl;

    for(int r = 0 ; r < people ; r++){ // วนลูปคะแนนนักกีฬา
        cout << "[" << person[r] << "]";
        for(int c = 0 ; c < list ; c++){
            Score[r][c] = rand() % 40 + 50;
            cout << setw(8) << Score[r][c] << " ";
        }
        cout << endl;
    }
    cout << endl;

    for(int r = 0 ; r < people ; r++){
        cout << "Average Score of " << person[r] << " is " 
             << fixed << setprecision(2) << Average(Score[r], list);
        cout << endl;
    }
    cout << endl;

    cout << setfill('=') << setw(16) << "" 
         << " MAX SCORE " << setw(16) << "" << setfill(' ') << endl;
    for(int c = 0; c < list ; c++){
        cout << "Sport : " << type[c] << endl;
        int index = FindMax(Score , c, people);
        cout << person[index] << " : " << Score[index][c] << endl;
    }
    return 0;
}

double Average(int Temp[], const int Data){
    int total = 0;
    for(int r = 0 ; r < Data ; r++){
        total += Temp[r];
    }
    return static_cast<double>(total) / Data;
}

int FindMax(int Temp[][3], int indexList, int people){
    int maxScore = Temp[0][indexList];
    int index = 0;
    for(int r = 0 ; r < people ; r++){
        if(Temp[r][indexList] > maxScore){
            maxScore = Temp[r][indexList];
            index = r;
        }
    }
    return index;
}
