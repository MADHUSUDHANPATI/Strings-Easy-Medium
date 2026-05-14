#include<iostream>
#include<vector>
using namespace std;

int LastWordLength( string s) {

    int n = s.size()-1;
    int count=0;
    for( int i= n; i>=0;i--) {

        if(s[i] != ' ') count++;
        else if(count > 0) break;
    }
    return count;
}
int main() {

    string s;

    getline(cin, s);
    cout << LastWordLength(s);
}