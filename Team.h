#ifndef TEAM_H
#define TEAM_H

#include "Player.h"
#include <vector>
#include <fstream>
#include <sstream>
#include <iomanip>
using namespace std;

class Team {
private:
    vector<Player> players;

public:

    // Add Player
    void addPlayer() {
        string name, position;
        int k, a, d, ac;

        cin.ignore();
        cout << "Enter full name: ";
        getline(cin, name);

        cout << "Enter position: ";
        getline(cin, position);

        // Input validation
        while (true) {
            cout << "Kills: ";
            if (cin >> k && k >= 0) break;
            cout << "Invalid input.\n";
            cin.clear();
            cin.ignore(1000, '\n');
        }

        while (true) {
            cout << "Assists: ";
            if (cin >> a && a >= 0) break;
            cout << "Invalid input.\n";
            cin.clear();
            cin.ignore(1000, '\n');
        }

        while (true) {
            cout << "Digs: ";
            if (cin >> d && d >= 0) break;
            cout << "Invalid input.\n";
            cin.clear();
            cin.ignore(1000, '\n');
        }

        while (true) {
            cout << "Aces: ";
            if (cin >> ac && ac >= 0) break;
            cout << "Invalid input.\n";
            cin.clear();
            cin.ignore(1000, '\n');
        }

        players.push_back(Player(name, position, k, a, d, ac));
        cout << "Player added!\n";
    }

    // Display Team
    void displayTeam() {
        if (players.empty()) {
            cout << "No players.\n";
            return;
        }

        cout << "\nTEAM ROSTER:\n";
        cout << left << setw(15) << "Name"
            << setw(10) << "Pos"
            << setw(8) << "Kills"
            << setw(8) << "Ast"
            << setw(8) << "Digs"
            << setw(8) << "Aces"
            << setw(10) << "Score\n";

        for (auto& p : players)
            p.display();
    }

    // Delete Player
    void deletePlayer() {
        string name;
        cin.ignore();
        cout << "Enter name to delete: ";
        getline(cin, name);

        for (int i = 0; i < players.size(); i++) {
            if (players[i].getName() == name) {
                players.erase(players.begin() + i);
                cout << "Player removed.\n";
                return;
            }
        }
        cout << "Player not found.\n";
    }

    // Search Player
    void searchPlayer() {
        string name;
        cin.ignore();
        cout << "Enter name to search: ";
        getline(cin, name);

        for (auto& p : players) {
            if (p.getName() == name) {
                p.display();
                return;
            }
        }
        cout << "Player not found.\n";
    }

    // Edit Player
    void editPlayer() {
        string name;
        cin.ignore();
        cout << "Enter player to edit: ";
        getline(cin, name);

        for (auto& p : players) {
            if (p.getName() == name) {
                int k, a, d, ac;

                cout << "New Kills: "; cin >> k;
                cout << "New Assists: "; cin >> a;
                cout << "New Digs: "; cin >> d;
                cout << "New Aces: "; cin >> ac;

                p.setStats(k, a, d, ac);
                cout << "Updated!\n";
                return;
            }
        }
        cout << "Player not found.\n";
    }

    // Top Player
    void topPlayer() {
        if (players.empty()) return;

        Player best = players[0];

        for (auto& p : players)
            if (p.getScore() > best.getScore())
                best = p;

        cout << "\nTop Player:\n";
        best.display();
    }

    // Team Average
    void teamAverage() {
        if (players.empty()) return;

        double total = 0;
        for (auto& p : players)
            total += p.getScore();

        cout << "Average score: " << total / players.size() << endl;
    }

    // Sort Players
    void sortPlayers() {
        for (int i = 0; i < players.size(); i++) {
            for (int j = i + 1; j < players.size(); j++) {
                if (players[j].getScore() > players[i].getScore()) {
                    swap(players[i], players[j]);
                }
            }
        }
        cout << "Sorted by score.\n";
    }

    // Top 3 Players
    void topThree() {
        if (players.size() < 3) {
            cout << "Not enough players.\n";
            return;
        }

        sortPlayers();

        cout << "\nTop 3 Players:\n";
        for (int i = 0; i < 3; i++)
            players[i].display();
    }

    // Filter by Position
    void filterPosition() {
        string pos;
        cin.ignore();
        cout << "Enter position: ";
        getline(cin, pos);

        for (auto& p : players) {
            if (p.getPosition() == pos)
                p.display();
        }
    }

    // Team Report
    void teamReport() {
        if (players.empty()) return;

        int k = 0, a = 0, d = 0, ac = 0;

        for (auto& p : players) {
            k += p.getKills();
            a += p.getAssists();
            d += p.getDigs();
            ac += p.getAces();
        }

        cout << "\nTEAM REPORT:\n";
        cout << "Kills: " << k << endl;
        cout << "Assists: " << a << endl;
        cout << "Digs: " << d << endl;
        cout << "Aces: " << ac << endl;
    }

    // Save
    void saveToFile() {
        ofstream file("team.txt");
        for (auto& p : players)
            file << p.toFile() << endl;

        cout << "Saved!\n";
    }

    // Load
    void loadFromFile() {
        ifstream file("team.txt");
        string line;

        players.clear();

        while (getline(file, line)) {
            stringstream ss(line);
            string name, pos;
            int k, a, d, ac;

            getline(ss, name, '|');
            getline(ss, pos, '|');
            ss >> k; ss.ignore();
            ss >> a; ss.ignore();
            ss >> d; ss.ignore();
            ss >> ac;

            players.push_back(Player(name, pos, k, a, d, ac));
        }

        cout << "Loaded!\n";
    }
};

#endif