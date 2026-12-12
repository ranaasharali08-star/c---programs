#include<iostream>
#include<string>
using namespace std;
void jazzifyChords(string chords[], int numChords)
{
    for(int i=0; i<numChords; i++)
    {
        int len = chords[i].length();

        if(chords[i][len-1] != '7')
        {
            chords[i] = chords[i] + "7";
        }
    }
}
int main()
{
    int n;
    cout<<"Enter number of chords: ";
    cin>>n;

    string chords[n];
    for(int i=0; i<n; i++)
    {
        cin>>chords[i];
    }

    jazzifyChords(chords,n);

    for(int i=0; i<n; i++)
    {
        cout<<chords[i]<<" ";
    }
}
