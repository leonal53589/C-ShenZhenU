#include<bits/stdc++.h>

using namespace std;

class Student {
private:
	int id;
	int score;
	static int  maxscore;
	static int maxid;
public:
	Student(int ti=0,int ts=0) :id(ti), score(ts){}
	static void findMax(Student & st);
	static int getMaxScore();
	static int getMaxID();

};

int Student::maxscore=0;
int Student::maxid=0;

void Student::findMax(Student &st){
	if(st.score>maxscore){
		maxscore=st.score;
		maxid=st.id;
	}
}

int Student::getMaxScore() { return maxscore;}
int Student::getMaxID() { return maxid;}

int main(){
	int n;
	cin>>n;
	for(int i=0;i<n;++i){
		int id, score;
		cin>>id>>score;
		Student st(id, score);
		Student::findMax(st);
	}
	cout<<Student::getMaxID()<<"--"<<Student::getMaxScore()<<endl;
	return 0;
}
