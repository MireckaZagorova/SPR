#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int x, y;
    int count;
    int blocks;
    cin >> blocks;

    for (int j = 0; j < blocks; j++)
    {
        int carry = 0;

        cin >> count;

        vector<int> a(count);
        vector<int> b(count);
        vector<int> sum(count);


        for (int i = 0; i < count; i++)
        {
            cin >> a[i] >> b[i];
        }

        for (int i = count; i > 0; i--)
        {
            int s = a[i - 1] + b[i - 1] + carry;
            carry = (s / 10);
			sum[i - 1] = s % 10;
        }

        for (int i = 0; i < count; i++)
        {
            cout << sum[i];

        }
        //if (j != blocks - 1) cout << endl;
		cout << endl;
        if (blocks -1 != j) 
        {
			cout << endl;   
        }
    }



}