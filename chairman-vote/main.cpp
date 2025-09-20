// พัชรพล คงคาเพ็ชร 6806021412151 SecC //
#include <iostream> // ใช้สำหรับการรับค่า/แสดงผล
#include <iomanip> // ใช้จัดรูปแบบการแสดงผล setw, setprecision
#include <cstdlib> // ใช้สำหรับ rand(), srand()
using namespace std;

int main(){
    int chairman; // ตัวแปรเก็บ "จำนวนผู้สมัครประธานนักเรียน"
    cout << "Enter number student chairman : ";
    cin >> chairman; // รับค่า "จำนวนผู้สมัครประธานนักเรียนจากแป้นพิมพ์"

    int Vote[500]; // เก็บผลโหวตจากนักเรียน 500 คน
    int total=0; // เก็บจำนวนโหวตที่ลงคะแนนเลือก
    int zero=0; // เก็บจำนวนโหวตที่ "งดออกเสียง" (vote = 0)
    int Score[chairman+1]; // เก็บคะแนนของผู้สมัครแต่ละคน 

    for(int i = 0 ; i <= chairman ; i++){  // กำหนดค่าเริ่มต้นให้ทุกคนมีคะแนนเป็น 0
        Score[i] = 0;
    }
    for(int i = 0 ; i < 500 ; i++){   // สุ่มผลโหวตของนักเรียน 500 คน
        Vote[i] = rand() % (chairman+1); // ได้ค่าระหว่าง 0 ถึง chairman
        switch (Vote[i]) {
            case 0: zero++; break; // ถ้าโหวต 0 = งดออกเสียง
            default: total++; break; // ถ้าโหวตอย่างอื่น = นับเป็นโหวตจริง
        }
    }
    for(int i = 0 ; i < 500 ; i++){ // นับคะแนนให้ผู้สมัครแต่ละคน
        Score[Vote[i]]++;
    }

    // คำนวณเปอร์เซ้นต์ของคนที่โหวตและคนที่งดออกเสียง
    double Alltotal = total;
    double PercentVote = (double)(Alltotal/500)*100.0;
    double PercentNot = (double)(zero/500.0)*100.0;

    // แสดงจำนวนสิทธิ์โหวตและสรุปเปอร์เซ็นต์โหวต
    cout << "\nNumber of right student : " << 500 << endl;
    cout << "Number of Votes : " << Alltotal << "  = " << fixed << setprecision(2) << PercentVote << " % " << endl;
    cout << "Number of not Votes : " << zero << "  = " << fixed << setprecision(2) << PercentNot << " % " << endl;

    // หัวของตารางผลการเลือกตั้ง
    cout << "\nResult of election chairman" << endl;
    cout << setfill('=') << setw(50) << "" << endl;
    cout << setfill(' ') 
        << left << setw(10) << "No." // หมายเลข
        << setw(15) << "Votes" // จำนวนโหวต
        << setw(20) << "Percent(%)" << endl; // คิดจำนวนโหวตเป็นเปอร์เซ็นต์
    cout << setfill('=') << setw(50) << "" << endl;

    // ลูปแสดงคะแนนของผู้สมัครแต่ละคน
    for (int i = 1; i <= chairman; i++) {
        float percent = ((float)Score[i] / 500.0f) * 100.0f;
        cout << setfill(' ') 
            << left << setw(10) << (to_string(i) + ".") 
            << setw(15) << Score[i] 
            << setw(20) << fixed << setprecision(2) << percent 
            << endl;
    }

    // หาคะแนนโหวตรวมของผู้สมัคร No.1 - No.5
    int sumVotes = 0; 
    for (int i = 1; i <= 5 && i <= chairman; i++) {  
        sumVotes += Score[i];  
    }

    // คำนวณเปอร์เซ็นต์ของคนที่โหวต (ไม่รวมงดออกเสียง)
    double PercentTotal = ((double)sumVotes / total) * 100.0; 

    // แสดงสรุปผลโหวตทั้งหมด
    cout << setfill('=') << setw(50) << "" << endl;
    cout << setfill(' ') 
        << left << setw(10) << "Total" 
        << setw(15) << total 
        << setw(20) << fixed << setprecision(2) << PercentTotal 
        << endl;
    return 0;
}
