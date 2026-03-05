#include <iostream>
#include <string>
using namespace std;

enum match {
    win,
    lose,
    draw
};

struct player {
    int jersey;
    string name;
    int goals;
};

struct team {
    string name;
    player players[4];
    match result[3];
};

void input(player league[][4], int num_teams, int num_players);
void build(team teams[], const player league[][4], int num_teams, int num_players);
void results(team teams[], int num_teams, int num_matches);
void display(const team teams[], int num_teams, int num_players, int num_matches);

int main(){
    const int num_teams = 3;
    const int num_matches = 3;
    const int num_players = 4;

    player league[3][4];
    team teams[3];

    teams[0].name = "Croatia";
    teams[1].name = "Portugal";
    teams[2].name = "Brazil";

    input(league, num_teams, num_players);
    build(teams, league, num_teams, num_players);
    results(teams, num_teams, num_matches);
    display(teams, num_teams, num_players, num_matches);
}

void input(player league[][4], int num_teams, int num_players) {

    for (int i = 0; i < num_teams; i++) {

        cout << "\n--- Enter players for Team " << i + 1 << " ---\n";

        for (int j = 0; j < num_players; j++) {

            cout << "Player Jersey: ";
            cin >> league[i][j].jersey;

            cout << "Player Name: ";
            cin >> league[i][j].name;

            cout << "Goals Scored: ";
            cin >> league[i][j].goals;

        }
    }
}

void build(team teams[], const player league[][4], int num_teams, int num_players){

    for (int i = 0; i < num_teams; i++) {
        
        for (int j = 0; j < num_players; j++) {
            
            teams[i].players[j] = league[i][j];
            
        }
    }
}

void results(team teams[], int num_teams, int num_matches){

    int choice;

    for (int i = 0; i < num_teams; i++) {

        cout << "\n--- Enter results for " << teams[i].name << " ---\n";

        for (int j = 0; j < num_matches; j++) {

            cout << "Match " << j + 1 << " (0-win, 1-lose, 2-draw): ";
            cin >> choice;

            if (choice == 0) {
                teams[i].result[j] = win;
            }
            else if(choice == 1) {
                teams[i].result[j] = lose;
            }
            else {
                teams[i].result[j] = draw;
            }
        }
    }
}

void display(const team teams[], int num_teams, int num_players, int num_matches){
    
    int highest_points = -1;
    int highest_goals = -1;
    int winner_index = 0;

    cout << "\n========== SOCCER TOURNAMENT REPORT ==========\n";

    for (int i = 0; i < num_teams; i++){
        int total_goals = 0;
        int total_points = 0;

        cout << "\nTeam: " << teams[i].name << endl;
        cout << "Players:\n";

        // Sum goals from players (team goals)
        for (int j = 0; j < num_players; j++)
        {
            cout << teams[i].players[j].jersey
                 << " "
                 << teams[i].players[j].name
                 << " - Goals: "
                 << teams[i].players[j].goals
                 << endl;

            total_goals += teams[i].players[j].goals;
        }

        // Calculate points from match results
        for (int k = 0; k < num_matches; k++)
        {
            if (teams[i].result[k] == win)
                total_points += 3;
            else if (teams[i].result[k] == draw)
                total_points += 1;
        }

        cout << "Total Goals: " << total_goals << endl;
        cout << "Total Points: " << total_points << endl;

        cout << "---------------------------------------------\n";

        // Determine winner (points first, goals as tie-breaker)
        if (total_points > highest_points ||
            (total_points == highest_points && total_goals > highest_goals))
        {
            highest_points = total_points;
            highest_goals = total_goals;
            winner_index = i;
        }
    }

    cout << "\n🏆 Tournament Winner: "
         << teams[winner_index].name << endl;

    cout << "Points: " << highest_points
         << " | Goals: " << highest_goals << endl;
}
