#include <bits/stdc++.h>

using namespace std;

class Player {
private:
    string name;
    string position;
    int rate;
    static int pgCount;
    static int sgCount;
    static int sfCount;
    static int pfCount;
    static int cCount;
public:
    Player(string n, string pos, int r) : name(n), position(pos), rate(r) {
        if (pos == "PG") {
            pgCount++;
        } else if (pos == "SG") {
            sgCount++;
        } else if (pos == "SF") {
            sfCount++;
        } else if (pos == "PF") {
            pfCount++;
        } else if (pos == "C") {
            cCount++;
        }
    }
    void displayInfo() {
        cout << "Name:" << name << " Position:" << position << " Rate:" << rate << endl;
    }
    static void displayTotalCount() {
        cout << "Total PG Player:" << pgCount << endl;
        cout << "Total SG Player:" << sgCount << endl;
        cout << "Total SF Player:" << sfCount << endl;
        cout << "Total PF Player:" << pfCount << endl;
        cout << "Total C Player:" << cCount << endl;
    }
};

int Player::pgCount = 0;
int Player::sgCount = 0;
int Player::sfCount = 0;
int Player::pfCount = 0;
int Player::cCount = 0;

int main() {
    string name, position;
    int rate;
    while (true) {
        cin >> name;
        if (name == "0") {
            break;
        }
        cin >> position >> rate;
        Player player(name, position, rate);
        player.displayInfo();
    }
	cout<<endl;
    Player::displayTotalCount();

    return 0;
}
