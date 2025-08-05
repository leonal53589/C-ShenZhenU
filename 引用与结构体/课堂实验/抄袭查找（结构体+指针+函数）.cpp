#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Paper {
    int id;
    string answer1;
    string answer2;
    string answer3;
};

int compare(const Paper* paper1, const Paper* paper2) {
    //题目1
    int len1 = paper1->answer1.length();
    int len2 = paper2->answer1.length();
    int minLen = min(len1, len2);
    int sameCount = 0;
    for (int j = 0; j < minLen; j++) {
        if (paper1->answer1[j] == paper2->answer1[j]) {
            sameCount++;
        }
    }
    if (sameCount >= 0.9 * min(len1, len2)) {
        return 1;
    }
    //题目2
    len1 = paper1->answer2.length();
    len2 = paper2->answer2.length();
    minLen = min(len1, len2);
    sameCount = 0;
    for (int j = 0; j < minLen; j++) {
        if (paper1->answer2[j] == paper2->answer2[j]) {
            sameCount++;
        }
    }
    if (sameCount >= 0.9 * min(len1, len2)) {
        return 2;
    }
    //题目3
    len1 = paper1->answer3.length();
    len2 = paper2->answer3.length();
    minLen = min(len1, len2);
    sameCount = 0;
    for (int j = 0; j < minLen; j++) {
        if (paper1->answer3[j] == paper2->answer3[j]) {
            sameCount++;
        }
    }
    if (sameCount >= 0.9 * min(len1, len2)) {
        return 3;
    }
    return 0;
}

int main() {
    int t;
    cin >> t;
    vector<Paper> papers;
    for (int i = 0; i < t; i++) {
        Paper paper;
        cin >> paper.id;
        cin >> paper.answer1;
        cin >> paper.answer2;
        cin >> paper.answer3;
        papers.push_back(paper);
    }

    for (int i = 0; i < papers.size(); i++) {
        for (int j = i + 1; j < papers.size(); j++) {
            int result = compare(&papers[i], &papers[j]);
            if (result!= 0) {
                cout << papers[i].id << " " << papers[j].id << " " << result << endl;
            }
        }
    }
    return 0;
}
