#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Magazine {
private:
    string title;
    string publisher;
    int year;
    int pages;

public:
    Magazine(string t, string pub, int y, int p)
        : title(t), publisher(pub), year(y), pages(p) {
    }

    string getTitle() const { return title; }
    string getPublisher() const { return publisher; }
    int getYear() const { return year; }

    void show() const {
        cout << "Zhurnal: \"" << title << "\" | Vydavnytstvo: " << publisher
            << " | Rik: " << year << " | Storinok: " << pages << endl;
    }
};

int main() {
   
    vector<Magazine> inventory = {
        Magazine("National Geographic", "Disney", 2021, 100),
        Magazine("Vogue", "Osnova", 2023, 150),
        Magazine("Time", "Ababagalamaga", 2018, 80),
        Magazine("Forbes", "Ranok", 2022, 120),
        Magazine("The New Yorker", "Osnova", 2020, 95)
    };

    cout << "----------------------------------------" << endl;
    cout << "Zhurnaly v bazi danykh:" << endl;
    cout << "----------------------------------------" << endl;
    for (const auto& m : inventory) {
        m.show();
    }
    cout << "----------------------------------------\n" << endl;

  
    int choice;
    cout << "Vybirit diyu:" << endl;
    cout << "1 - Poshuk za vydavnytstvom" << endl;
    cout << "2 - Poshuk za rokom" << endl;
    cout << "Vash vybir: ";
    cin >> choice;

    if (choice == 1) {
        string targetPub;
        cout << "Vvedit nazvu vydavnytstva (napr. Osnova): ";
        cin >> targetPub;

        cout << "\n--- Rezultaty poshuku dlia \"" << targetPub << "\": ---\n";
        bool found = false;
        for (const auto& m : inventory) {
            if (m.getPublisher() == targetPub) {
                m.show();
                found = true;
            }
        }
        if (!found) cout << "Nichogo ne znaydeno." << endl;
    }
    else if (choice == 2) {
        int targetYear;
        cout << "Vvedit rik: ";
        cin >> targetYear;

        cout << "\n--- Zhurnaly, vypusheni pislia " << targetYear << " roku: ---\n";
        bool found = false;
        for (const auto& m : inventory) {
            if (m.getYear() > targetYear) {
                m.show();
                found = true;
            }
        }
        if (!found) cout << "Nichogo ne znaydeno." << endl;
    }
    else {
        cout << "nevirny vybir!" << endl;
    }

    return 0;
}