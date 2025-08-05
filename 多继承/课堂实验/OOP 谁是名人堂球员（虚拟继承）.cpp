#include<bits/stdc++.h>

using namespace std;

class Player {
protected:
    string name;
    int height;
    int weight;
public:
    Player(const string& n, int h, int w) : name(n), height(h), weight(w) {}
    void display() {
        cout << "Player:" << endl;
        cout << "name:" << name << endl;
        cout << "height:" << height << endl;
        cout << "weight:" << weight << endl << endl;
    }
};

class MVP : virtual public Player {
protected:
    int year;
public:
    MVP(const string& n, int h, int w, int y) : Player(n, h, w), year(y) {}
    void display() {
        cout << "MVP:" << endl;
        cout << "name:" << name << endl;
        cout << "height:" << height << endl;
        cout << "weight:" << weight << endl;
        cout << "reward:win the MVP reward in " << year << endl << endl;
    }
};

class DPOY : virtual public Player {
protected:
    int year;
public:
    DPOY(const string& n, int h, int w, int y) : Player(n, h, w), year(y) {}
    void display() {
        cout << "DPOY:" << endl;
        cout << "name:" << name << endl;
        cout << "height:" << height << endl;
        cout << "weight:" << weight << endl;
        cout << "reward:win the DPOY reward in " << year << endl << endl;
    }
};

class HallOfFame : public MVP, public DPOY {
public:
    HallOfFame(const string& n, int h, int w, int mvpYear, int dpoyYear) 
        : Player(n, h, w), MVP(n, h, w, mvpYear), DPOY(n, h, w, dpoyYear) {}
    void display() {
        cout << "Hall of fame:" << endl;
        cout << "name:" << name << endl;
        cout << "height:" << height << endl;
        cout << "weight:" << weight << endl;
        cout << "reward1:win the MVP reward in " << MVP::year << endl;
        cout << "reward2:win the DPOY reward in " << DPOY::year << endl;
    }
};

int main() {
    string name;
    int height, weight, mvpYear, dpoyYear;
    cin >> name >> height >> weight;
    cin >> mvpYear;
    cin >> dpoyYear;
    Player player(name, height, weight);
    MVP mvp(name, height, weight, mvpYear);
    DPOY dpoy(name, height, weight, dpoyYear);
    HallOfFame hallOfFame(name, height, weight, mvpYear, dpoyYear);
    player.display();
    mvp.display();
    dpoy.display();
    hallOfFame.display();
    return 0;
}
