#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Player {
private:
    string name;
    string position;
    int kills, assists, digs, aces;

public:
    Player(string n = "", string p = "", int k = 0, int a = 0, int d = 0, int ac = 0) {
        name = n;
        position = p;
        kills = k;
        assists = a;
        digs = d;
        aces = ac;
    }

    // Getters
    string getName() { return name; }
    string getPosition() { return position; }
    int getKills() { return kills; }
    int getAssists() { return assists; }
    int getDigs() { return digs; }
    int getAces() { return aces; }

    // Setter
    void setStats(int k, int a, int d, int ac) {
        kills = k;
        assists = a;
        digs = d;
        aces = ac;
    }

    // Performance score
    double getScore() {
        return kills * 2 + assists * 1.5 + digs + aces * 2;
    }

    // Display player
    void display() {
        cout << left << setw(15) << name
            << setw(10) << position
            << setw(8) << kills
            << setw(8) << assists
            << setw(8) << digs
            << setw(8) << aces
            << setw(10) << getScore()
            << endl;
    }

    // Convert to file format
    string toFile() {
        return name + "|" + position + "|" +
            std::to_string(kills) + "|" +
            std::to_string(assists) + "|" +
            std::to_string(digs) + "|" +
            std::to_string(aces);
    }
};

#endif