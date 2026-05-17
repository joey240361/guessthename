
#include <iostream>
using namespace std;
int main() {
 string arr[5][5]={
        {"a", "b", "c", "d", "e"},
        {"f", "g", "h", "i", "j"},
        {"k", "l", "m", "n", "o"},
        {"p", "q", "r", "s", "t"},
        {"u", "v", "w", "x", "yz"}
    };

for(int i=0;i<5;i++)
{
    for(int j=0;j<5;j++)
    {
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
}
string data[5][5];
int n;
cout<<"enter the length of your gussed character name"<<endl;
cin>>n;

int input[n];
for(int i=0;i<n;i++)
{
    cout<<"enter the column no where its "<<i+1<<" letter lies ";
    cin>>input[i];
}
for(int i=0;i<n;i++)
{

    input[i]-=1;
}
int k=0;
int l=0;
while(l<n){
for(int i=0;i<5;i++)
{


        data[i][k]=arr[i][input[k]];
        if(i==4){
        k=k+1;
        }
}
l++;
}
cout<<"resultant matrix"<<endl;
string anss[5][5];
int d=0,s=0;
for(int i=0;i<k;i++)
{
    for(int j=0;j<5;j++)
    {
        cout<<data[j][i]<<" ";
        anss[d][s]=data[j][i];
        s++;
        if(j==4){
            s=0;
        }
    }
    d++;
    cout<<endl;
}
cout<<" "<<endl;
int ans[n];
for(int i=0;i<n;i++)
{
    cout<<"enter the column no where its "<<i+1<<" letter lies ";
    cin>>ans[i];
}
for(int i=0;i<n;i++)
{

    ans[i]-=1;
}
int r=0;
cout<<"your gussed word is "<<endl;
for(int i=0;i<d;i++)
{

        cout<<anss[i][ans[r]]<<" ";
        r++;
}


    return 0;
}
