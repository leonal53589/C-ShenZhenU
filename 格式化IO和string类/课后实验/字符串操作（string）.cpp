#include<bits/stdc++.h>

using namespace std;

vector<string> strings;
string evaluate(const vector<string>& tokens, int& index) {
    string token = tokens[index++];
    if (token == "copy") {
        string N = evaluate(tokens, index);
        string X = evaluate(tokens, index);
        string L = evaluate(tokens, index);
        int n = stoi(N) - 1;
        int x = stoi(X);
        int l = stoi(L);
        return strings[n].substr(x, l);
    } 
    else if (token == "add") {
        string S1 = evaluate(tokens, index);
        string S2 = evaluate(tokens, index);
        bool isS1Int = true, isS2Int = true;
        for (char c : S1) if (!isdigit(c)) isS1Int=false;
        for (char c : S2) if (!isdigit(c)) isS2Int=false;
        if (isS1Int && isS2Int) {
            int num1 = stoi(S1);
            int num2 = stoi(S2);
            if (num1 >= 0 && num1 <= 99999 && num2 >= 0 && num2 <= 99999)
                return to_string(num1 + num2);
        }
        return S1 + S2;
    } 
    else if (token == "find") {
        string S = evaluate(tokens, index);
        string N = evaluate(tokens, index);
        int n = stoi(N) - 1;
        size_t pos = strings[n].find(S);
        return (pos != string::npos) ? to_string(pos) : to_string(strings[n].length());
    } 
    else if (token == "rfind") {
        string S = evaluate(tokens, index);
        string N = evaluate(tokens, index);
        int n = stoi(N) - 1;
        size_t pos = strings[n].rfind(S);
        return (pos != string::npos) ? to_string(pos) : to_string(strings[n].length());
    } 
    else {
        return token;
    }
}

int main() {
    int n;
    cin >> n;
    cin.ignore();
    strings.resize(n);
    for (int i = 0; i < n; i++) {
        getline(cin, strings[i]);
    }
    string command;
    while (getline(cin, command) && command != "over") {
        vector<string> tokens;
        string token;
        for (char c : command){
            if (isspace(c)) {
                if (!token.empty()) {
                    tokens.push_back(token);
                    token.clear();
                }
            }
			else token += c;
        }
        if (!token.empty()) tokens.push_back(token);
        if (tokens.empty()) continue;
        string cmd = tokens[0];
        int index = 1;
        if (cmd == "insert") {
            string S = evaluate(tokens, index);
            string N = evaluate(tokens, index);
            string X = evaluate(tokens, index);
            int n = stoi(N) - 1;
            int x = stoi(X);
            strings[n].insert(x, S);
        } 
        else if (cmd == "reset") {
            string S = evaluate(tokens, index);
            string N = evaluate(tokens, index);
            int n = stoi(N) - 1;
            strings[n] = S;
        } 
        else if (cmd == "print") {
            string N = evaluate(tokens, index);
            int n = stoi(N) - 1;
            cout << strings[n] << endl;
        } 
        else if (cmd == "printall") {
            for (const string& s : strings) {
                cout << s << endl;
            }
        }
    }
    return 0;
}
