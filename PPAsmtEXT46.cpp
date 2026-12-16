#include <bits/stdc++.h>
using namespace std;

// Base Class
class Cricketer {
protected:
    string name;

public:
    Cricketer(string n = "") {
        name = n;
    }

    string getName() { return name; }
};

// Batsman
class Batsman : virtual public Cricketer {
protected:
    int totalRuns;
    int matches;

public:
    Batsman(string n = "") : Cricketer(n) {
        totalRuns = 0;
        matches = 0;
    }

    double battingAverage() {
        if (matches == 0) return 0;
        return (double)totalRuns / matches;
    }
};

// Bowler
class Bowler : virtual public Cricketer {
protected:
    int totalWickets;

public:
    Bowler(string n = "") : Cricketer(n) {
        totalWickets = 0;
    }
};

// Match Record
struct MatchRecord {
    string opponent;
    int runs;
    int wickets;
};

// AllRounder
class AllRounder : public Batsman, public Bowler {
    vector<MatchRecord> records;

public:
    AllRounder(string n) : Cricketer(n), Batsman(n), Bowler(n) {}

    void insertRecord() {
        MatchRecord m;
        cout << "Enter opponent: ";
        cin >> m.opponent;
        cout << "Enter runs: ";
        cin >> m.runs;
        cout << "Enter wickets: ";
        cin >> m.wickets;

        records.push_back(m);
        totalRuns += m.runs;
        totalWickets += m.wickets;
        matches++;
    }

    void showBattingAverage() {
        cout << "Batting Average: " << battingAverage() << endl;
    }

    void showTotalWickets() {
        cout << "Total Wickets: " << totalWickets << endl;
    }

    void highestWickets() {
        if (records.empty()) {
            cout << "No records\n";
            return;
        }

        int maxW = -1;
        string country;

        for (auto &m : records) {
            if (m.wickets > maxW) {
                maxW = m.wickets;
                country = m.opponent;
            }
        }

        cout << "Highest Wickets: " << maxW
             << " vs " << country << endl;
    }

    void highestRuns() {
        if (records.empty()) {
            cout << "No records\n";
            return;
        }

        int maxR = -1;
        string country;

        for (auto &m : records) {
            if (m.runs > maxR) {
                maxR = m.runs;
                country = m.opponent;
            }
        }

        cout << "Highest Runs: " << maxR
             << " vs " << country << endl;
    }

    void displayAll() {
        cout << "\nPlayer: " << name << endl;
        for (auto &m : records) {
            cout << "Opponent: " << m.opponent
                 << ", Runs: " << m.runs
                 << ", Wickets: " << m.wickets << endl;
        }
    }
};


int main() {
    vector<AllRounder*> players;
    int choice;

    while (true) {
        cout << "\n===== MULTI PLAYER SYSTEM =====\n";
        cout << "1. Add Player\n";
        cout << "2. Select Player\n";
        cout << "3. Show All Players\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 0) break;

        switch (choice) {

        case 1: {
            string name;
            cout << "Enter player name: ";
            cin >> name;

            players.push_back(new AllRounder(name));
            cout << "Player added!\n";
            break;
        }

        case 2: {
            if (players.empty()) {
                cout << "No players available\n";
                break;
            }

            cout << "\nPlayers:\n";
            for (int i = 0; i < players.size(); i++) {
                cout << i << ". " << players[i]->getName() << endl;
            }

            int idx;
            cout << "Select player index: ";
            cin >> idx;

            if (idx < 0 || idx >= players.size()) {
                cout << "Invalid index\n";
                break;
            }

            AllRounder* p = players[idx];

            int subChoice;
            while (true) {
                cout << "\n--- PLAYER MENU (" << p->getName() << ") ---\n";
                cout << "1. Insert Record\n";
                cout << "2. Batting Average\n";
                cout << "3. Total Wickets\n";
                cout << "4. Highest Wickets\n";
                cout << "5. Highest Runs\n";
                cout << "6. Display Records\n";
                cout << "0. Back\n";
                cout << "Enter choice: ";
                cin >> subChoice;

                if (subChoice == 0) break;

                switch (subChoice) {
                case 1: p->insertRecord(); break;
                case 2: p->showBattingAverage(); break;
                case 3: p->showTotalWickets(); break;
                case 4: p->highestWickets(); break;
                case 5: p->highestRuns(); break;
                case 6: p->displayAll(); break;
                default: cout << "Invalid\n";
                }
            }
            break;
        }

        case 3:
            for (auto p : players)
                cout << p->getName() << endl;
            break;

        default:
            cout << "Invalid choice\n";
        }
    }

    // cleanup
    for (auto p : players) delete p;

    return 0;
}