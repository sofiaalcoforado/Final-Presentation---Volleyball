#include <iostream>
#include "Team.h"
using namespace std;

void menu() {
    cout << "\n--- Volleyball Manager ---\n";
    cout << "1. Add Player\n";
    cout << "2. Display Team\n";
    cout << "3. Top Player\n";
    cout << "4. Delete Player\n";
    cout << "5. Search Player\n";
    cout << "6. Edit Player\n";
    cout << "7. Team Average\n";
    cout << "8. Sort Players\n";
    cout << "9. Top 3 Players\n";
    cout << "10. Filter by Position\n";
    cout << "11. Team Report\n";
    cout << "12. Save\n";
    cout << "13. Load\n";
    cout << "0. Exit\n";
    cout << "Choice: ";
}

int main() {
    Team team;
    int choice;

    do {
        menu();
        cin >> choice;

        switch (choice) {
        case 1: team.addPlayer(); break;
        case 2: team.displayTeam(); break;
        case 3: team.topPlayer(); break;
        case 4: team.deletePlayer(); break;
        case 5: team.searchPlayer(); break;
        case 6: team.editPlayer(); break;
        case 7: team.teamAverage(); break;
        case 8: team.sortPlayers(); break;
        case 9: team.topThree(); break;
        case 10: team.filterPosition(); break;
        case 11: team.teamReport(); break;
        case 12: team.saveToFile(); break;
        case 13: team.loadFromFile(); break;
        case 0: cout << "Goodbye!\n"; break;
        default: cout << "Invalid.\n";
        }

    } while (choice != 0);

    return 0;
}