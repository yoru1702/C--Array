#include <iostream>
#include <iomanip>

using namespace std;

int Max(int Temp[], const int number);
int Min(int Temp[], const int number);
double AvgTemp(int Temp[] , const int number);

int main(){
    const int number = 7;
    int Data[number];
    srand(unsigned(time(0)));
    cout << setfill('=') << setw(30) << "" << endl;
    cout << "TEMPERATURE 7 DAYS" << endl;
    cout << setfill('=') << setw(30) << "" << endl;
    for(int i = 0 ; i < 7 ; i++){
        Data[i] = rand() % 20 + 20 ;
        cout << Data[i] << " ";
    }
    cout << endl;
    cout << setfill('-') << setw(30) << "" << endl;
    cout << "MIN TEMPERATURE" << endl;
    cout << Min(Data,number) << endl;
    cout << setfill('-') << setw(30) << "" << endl;
    cout << "MAX TEMPERATURE" << endl;
    cout << Max(Data,number) << endl;
    cout << setfill('-') << setw(30) << "" << endl;
    cout << "AVERAGE TEMPERATURE" << endl;
    cout << fixed << setprecision(2) << AvgTemp(Data,number) << endl;
    return 0;
}

int Max(int Temp[], const int number){
    int MaxTemp = Temp[0];
    for(int i = 0 ; i < number ; i++){
        if(Temp[i] > MaxTemp){
            MaxTemp = Temp[i];
        }
    }
    return MaxTemp;
}
int Min(int Temp[] , const int number){
    int MinTemp = Temp[0];
    for(int i = 0 ; i < number ; i++){
        if(Temp[i] < MinTemp){
            MinTemp = Temp[i];
        }
    }
    return MinTemp;
}
double AvgTemp(int Temp[] , const int number){
    int TotalTemp = 0;
    for(int i = 0 ; i < number ; i++ ){
        TotalTemp += Temp[i];
    }
    return (double)TotalTemp/number;
}