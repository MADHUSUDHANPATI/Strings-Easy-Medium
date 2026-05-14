#include<iostream>
#include<vector>
using namespace std;

vector<int> FindWordsContainLetter(vector<string> & words , char c) {

    vector<int> v;
    for( int i=0;i<words.size();i++) {
        for( int j =0; i< words[i].size();j++) {
            if( words[i][j] == c) {

                v.push_back(i);
                break;
            }
        }
    }
    return v;
}
int main() {

    int n;
    cin >> n;

    vector<string> words(n);

    for( int i=0;i<n; i++) {
        cin >> words[i];
    }

    char c;
    cin >> c;

    vector<int> res = FindWordsContainLetter(words, c);

    for( auto it : res) {
        cout << it << " ";
    }
}