#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Team
{
    int id;
    int members;
};

struct Table
{
    int id;
    int capacity;
};

bool compareTeams(Team a, Team b)
{
    return a.members > b.members;
}

bool compareTables(Table a, Table b)
{
    return a.capacity > b.capacity;
}

int main()
{
    int M, N;

    while (true)
    {
        cin >> M >> N;
        if (M == 0 && N == 0)
        {
            break;
        }

        vector<Team> teams(M);
        vector<Table> tables(N);
        vector<vector<int>> result(M);

        for (int i = 0; i < M; i++)
        {
            cin >> teams[i].members;
            teams[i].id = i;
        }

        for (int j = 0; j < N; j++)
        {
            cin >> tables[j].capacity;
            tables[j].id = j + 1;
        }

        sort(teams.begin(), teams.end(), compareTeams);
        sort(tables.begin(), tables.end(), compareTables);

        bool possible = true;

        for (int t = 0; t < M; t++)
        {
            int players = teams[t].members;
            int teamId = teams[t].id;

            sort(tables.begin(), tables.end(), compareTables);

            if (players > N)
            {
                possible = false;
                break;
            }

            vector<int> chosenTables;

            for (int j = 0; j < N && players > 0; j++)
            {
                if (tables[j].capacity > 0)
                {
                    chosenTables.push_back(tables[j].id);
                    tables[j].capacity--;
                    players--;
                }
            }

            if (players > 0)
            {
                possible = false;
                break;
            }

            result[teamId] = chosenTables;
        }

        if (!possible)
        {
            cout << 0 << endl;
        }
        else
        {
            cout << 1 << endl;
            for (int i = 0; i < M; i++)
            {
                for (int j = 0; j < (int)result[i].size(); j++)
                {
                    if (j > 0)
                    {
                        cout << " ";
                    }
                    cout << result[i][j];
                }
                cout << endl;
            }
        }
    }


    return 0;
}
