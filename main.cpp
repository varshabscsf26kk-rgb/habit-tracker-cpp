#include <iostream>
#include <cstdlib>
#include <fstream>
#include <windows.h>
using namespace std;

void showMenu(int study, int exercise, int singing) {
    cout << "\n===== HABIT TRACKER MENU =======\n";
    Sleep(500);
    if (study == 0) {
        cout << "1.Complete Study\n";
        Sleep(500);
    }
    if (exercise == 0) {
        cout << "2.Complete Exercise\n";
        Sleep(500);
    }
    if (singing == 0) {
        cout << "3.Complete Singing\n";
        Sleep(500);
    }
    cout << "4.View Progress\n";
    Sleep(500);
    cout << "5.Save & Exit\n";
    Sleep(500);
    cout << "6.Reset Progress\n";
    Sleep(500);
    cout << "Enter your choice:";
}

int main() {
    system("color 5f");
    string name;
    int choice;
    int study = 0;
    int exercise = 0;
    int singing = 0;

    cout << "enter your name :";
    cin >> name;
    ifstream fin((name + ".txt").c_str());
    if (fin >> study >> exercise >> singing) {
        fin.close();
        cout << "\nWelcome," << name << "!\n";
    }
    else {
        cout << "\nWelcome," << name << "! Lets build good habits.\n";
    }

    do {
        showMenu(study, exercise, singing);
        cin >> choice;
        if (choice == 1 && study == 0) {
            study = 1;
            cout << "study marked as completed!\n";
        }
        else if (choice == 2 && exercise == 0) {
            exercise = 1;
            cout << "exercise marked as completed!\n";
        }
        else if (choice == 3 && singing == 0) {
            singing = 1;
            cout << "singing marked as completed!\n";
        }
        else if (choice == 4) {
            cout << "\n----Your progress----\n";
            if (study == 1)
                cout << "study : Completed\n";
            else
                cout << "study : Pending\n";
            if (exercise == 1)
                cout << "Exercise : Completed\n";
            else
                cout << "Exercise : Pending\n";
            if (singing == 1)
                cout << " singing: Completed\n";
            else
                cout << "singing: pending\n";
            int total = study + exercise + singing;
            cout << "Total Completed :" << total << " out of 3\n";
        }
        else if (choice == 5) {
            ofstream fout((name + ".txt").c_str());
            fout << study << " " << exercise << " " << singing;
            fout.close();
            cout << "\nProgress saved! Goodbye," << name << "!\n";
        }
        else if (choice == 6) {
            study = 0;
            exercise = 0;
            singing = 0;
            cout << "Progress reset! All habits are pending again.\n";
        }
        else {
            cout << "invalid choice! Please enter a number from the menu.\n";
        }
    }
    while (choice != 5);
    return 0;
}
