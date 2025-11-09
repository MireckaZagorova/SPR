#include <iostream>
#include <vector>
#include <algorithm>


struct elephant {
	int index;
    int weight;
    int iq;
};

using namespace std;

vector<elephant> sort_elephants(vector<elephant> elephants);

int main()
{
	vector <elephant> elephants;
	vector <int> dp;
	vector <int> prev;
	int count = 0; 

	int w, iq;
	while (cin >> w >> iq) {
		count++;
		elephant e = {count, w, iq };
		elephants.push_back(e);
	}

	elephants = sort_elephants(elephants);

	int n = elephants.size();
	
	for (int i = 0; i < n; i++) 
	{
		dp.push_back(1);
		prev.push_back(-1);
	}

	for (int i = 0 ; i < n ; i++) 
	{
		for (int j = 0; j < i; j++)
		{
			if (elephants[i].weight > elephants[j].weight && elephants[i].iq < elephants[j].iq) 
			{
				if (dp[j] + 1 >  dp[i]) 
				{
					dp[i] = dp[j] + 1;
					prev[i] = j;
				}
			}
		}
	}

	int maxIndex = 0;
	for (int i = 0; i < n; i++) 
	{
		if (dp[i] > dp[maxIndex]) 
		{
			maxIndex = i;
		}
	}

	vector<int> sequence;
	int k = maxIndex;

	while (k != -1) {
		sequence.push_back(elephants[k].index);
		k = prev[k];
	}

	reverse(sequence.begin(), sequence.end());
	cout << sequence.size() << endl;
	for (int i = 0; i < sequence.size(); i++) {
		cout << sequence[i] << endl;
	}


}

vector<elephant> sort_elephants(vector <elephant> elephants)
{
	elephant pom;


	for (int i = 0; i < elephants.size(); i++) 
	{
		for (int j = i + 1; j < elephants.size(); j++) 
		{
			if (elephants[i].weight > elephants[j].weight) 
			{
				pom = elephants[i];
				elephants[i] = elephants[j];
				elephants[j] = pom;
			}
			if (elephants[i].weight == elephants[j].weight) 
			{ 
				if (elephants[i].iq < elephants[j].iq) 
				{
					pom = elephants[i];
					elephants[i] = elephants[j];
					elephants[j] = pom;
				}
			}
		}
	}

	return elephants;
}
