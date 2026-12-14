#include <iostream>
#include <vector>
#include <string>
#include <bits/stdc++.h>

using namespace std;

int main() {
    vector<int> splitedInputAsInt;
    int x;
    while (cin >> x) {
        splitedInputAsInt.push_back(x);
    }
    if (splitedInputAsInt.empty()) return 0;
    auto maxElementOfArr = *max_element(splitedInputAsInt.begin(), splitedInputAsInt.end());
    vector<int> mostAppearedIDs(maxElementOfArr + 1, 0);
    for(size_t i = 0; i < splitedInputAsInt.size(); i++){
        mostAppearedIDs[splitedInputAsInt[i]]++;
    }

    for(size_t i = 0; i < mostAppearedIDs.size(); i++){
        if(mostAppearedIDs[i] == 0) mostAppearedIDs[i] = INT_MAX;
    }

    vector<int> temp;
    for(int i = 0; i<3; i++){
        auto it = min_element(mostAppearedIDs.begin(), mostAppearedIDs.end());
        int id = it - mostAppearedIDs.begin();
        temp.push_back(id);
        *it = INT_MAX;
    }
    int multiplication = temp[0] * temp[1] * temp[2];
    cout << multiplication << endl;
    return 0;
}