#include<iostream>
#include<algorithm>
using namespace std;
class solution
{
public:
    void result();
};
void solution::result()
{
    int t, n, k;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        cin >> n >> k;
        int  data[n];
        int insum=0;
        int ca=0;
        int sum=0;
        for (int j = 0; j < n; j++)
        {
            cin >> data[j];
        }
        sort(data, data + n, [](int a, int b)
        {
            return a > b;
        });

        for (int i = 0; i < n; i++)
        {

            if(data[i]>k)
            {
                sum+=data[i];
                if(sum>=k)
                {
                    sum=sum-data[i];
                    break;
                }
            }
        }
        cout << k-sum << endl;


    }

}
main()
{
    solution s;
    s.result();
}
