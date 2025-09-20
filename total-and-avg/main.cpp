#include <iostream>
#include <iomanip>

using namespace std;

int SumSales(int Temp[], const int number);
double AvgSales(int Temp[], const int number);

int main(){
    const int number = 5 ;
    int Data[number];

    cout << setfill('=') << setw(30) << "" << endl;
    cout << "PROGARMS SALES " << endl;
    cout << setfill('=') << setw(30) << "" << endl;
    cout << "INPUT SALES " << endl;

    for(int i = 0 ; i < number ; i++){
        cin >> Data[i];
    }
    cout << endl;

    for(int i = 0 ; i < number ; i++){
        cout << Data[i] << " ";
    }
    cout << endl;
    cout << setfill('-') << setw(30) << "" << endl;
    cout << "TOTAL SALES : " << SumSales(Data,number) <<  endl;
    cout << setfill('-') << setw(30) << "" << endl;
    cout << "AVERAGE SALES : " << AvgSales(Data,number) <<  endl;
    return 0;
}
int SumSales(int Temp[], const int number){
    int TotalSales = 0;
    for(int i = 0 ; i < number ; i++ ){
        TotalSales += Temp[i];
    }
    return TotalSales;
}

double AvgSales(int Temp[] , const int number){
    int Total = 0;
    for(int i = 0 ; i < number ; i++ ){
        Total += Temp[i];
    }
    return (double)Total / number ;
}