#include <iostream>
using namespace std;
class lottery
{
	private:
		int group1[6];
		int num;
		int ** groupn=NULL;
	public:
		void print()
		{
			int i,j;
			for(i=0;i<5;i++)
			cout<<group1[i]<<' ';
			cout<<group1[i]<<endl;
			for(i=0;i<num;i++)
			{
				for(j=0;j<5;j++)
				cout<<groupn[i][j]<<' ';
				cout<<groupn[i][j]<<endl;
			}
		}
		lottery(int g1[],int n):num(n)
		{
			for(int i=0;i<6;i++)
			group1[i]=g1[i];			
		}
		lottery(lottery & lot)
		{
			int i,j;
			for(i=0;i<6;i++)
			group1[i]=lot.group1[i];
			num=lot.num;
			groupn=new int*[9];
			for(i=0;i<9;i++)
			groupn[i]=new int[6];
			groupn[0][0]=group1[5]+1;
			for(i=1;i<6;i++)
			groupn[0][i]=group1[i-1]+1;
			for(i=1;i<num;i++)
			{
				groupn[i][0]=groupn[i-1][5]+1;
				for(j=1;j<6;j++)
				groupn[i][j]=groupn[i-1][j-1]+1;
			}
		}
		~lottery()
		{
			if(groupn)
			{
			for(int i=0;i<9;i++)
			delete[] groupn[i];
			delete[] groupn;	
			}
		}
};
int main()
{
	int t,num,i,group1[6];
	cin>>t;
	while(t--)
	{
		for(i=0;i<6;i++)
		cin>>group1[i];
		cin>>num;
		lottery lot1(group1,num);
		lottery lot2(lot1);
		lot2.print();
	}
	return 0;
}
