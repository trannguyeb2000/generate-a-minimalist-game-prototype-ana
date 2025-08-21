#include <iostream>
#include <string>
#include <vector>
#include <map>

using namespace std;

struct GamePrototype {
    string title;
    int mechanicsCount;
    vector<string> mechanics;
    map<string, int> ratings; // rating category -> rating value
};

void analyzeGamePrototype(const GamePrototype& game) {
    cout << "Analyzing game prototype: " << game.title << endl;
    cout << "Mechanics count: " << game.mechanicsCount << endl;
    cout << "Mechanics: ";
    for (const auto& mechanic : game.mechanics) {
        cout << mechanic << " ";
    }
    cout << endl;
    cout << "Ratings: " << endl;
    for (const auto& rating : game.ratings) {
        cout << rating.first << ": " << rating.second << endl;
    }
}

int main() {
    GamePrototype game;
    game.title = "Minimalist Shooter";
    game.mechanicsCount = 3;
    game.mechanics = {"Shooting", "Dodging", "Upgrades"};
    game.ratings = {{"Fun", 8}, {"Difficulty", 6}, {"Replay Value", 7}};

    analyzeGamePrototype(game);

    return 0;
}