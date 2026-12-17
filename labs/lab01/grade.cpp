#include <iostream>

using namespace std;

int main() {
    int score;
    do {
        cout << "Enter your score" << endl;
        cin >> score;

        if (score <= 0){
            cout << "Good bye" << endl;
        }
        else if (score > 100){
            cout << "score not greater than 100." << endl ;
        }
        else{
            string grade;
            if (score >= 80){
                grade = "A";
            }
            else if (score >= 75){
                grade = "B+";
            }
            else if (score >= 70){
                grade = 'B';
            }
            else if (score >= 60){
                grade = 'C';
            }
            else if (score >= 40) {
                grade = 'D';
            }
            else{
                grade = 'F';
            }
            cout << "Score = " << score << " grade = " << grade << endl;
        }

    }

    while (score != 0);
    const double PI{3.1415};
    cout << PI << endl;
    return 0;
}
