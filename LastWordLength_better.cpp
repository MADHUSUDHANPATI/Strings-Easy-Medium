#include<iostream>
#include<vector>
using namespace std;

int LastWordLength( string s) {

    int n = s.size()-1;
    for( int i= n;i>=0;i--) {
        if(s[i] != ' ') break;
        n--;
    }

    int c=0;

    for( int i=n;i>=0;i--) {

        if(s[i] == ' ') break;
        n--;
        c++;
    }
    return c;
}
int main() {

    string s;

    getline(cin, s);
    cout << LastWordLength(s);
}