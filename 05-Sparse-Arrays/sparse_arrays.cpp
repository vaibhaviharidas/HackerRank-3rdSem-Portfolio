#include <bits/stdc++.h>
using namespace std;

vector<int> matchingStrings(vector<string> stringList, vector<string> queries) {
    unordered_map<string, int> freq;
    for (const string& s : stringList) {
        freq[s]++;
    }

    vector<int> result;
    result.reserve(queries.size());
    for (const string& q : queries) {
        result.push_back(freq[q]);
    }
    return result;
}

int main() {
    int n;
    cin >> n;
    vector<string> stringList(n);
    for (int i = 0; i < n; i++) cin >> stringList[i];

    int q;
    cin >> q;
    vector<string> queries(q);
    for (int i = 0; i < q; i++) cin >> queries[i];

    vector<int> res = matchingStrings(stringList, queries);
    for (size_t i = 0; i < res.size(); i++) {
        cout << res[i] << "\n";
    }
    return 0;
}