#include<iostream>
using namespace std;
class solution {
    public:
    void result();
};
void solution::result(){
    int n, a;
    int flag;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> a;
        if(a==1)
        {
            flag=1;
            break;
        }
        else{
            flag=0;
        }
    }
    if (flag==1)
    {
        cout << "HARD" << endl;
    }
    else{
        cout << "EASY" << endl;
    }  
}
main()
{
    solution obj;
    obj.result();
}