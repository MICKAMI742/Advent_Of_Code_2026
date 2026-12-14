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

    vector<int> temp;
    for(int i = 0; i<3; i++){
        auto it = max_element(mostAppearedIDs.begin(), mostAppearedIDs.end());
        int id = it - mostAppearedIDs.begin();
        temp.push_back(id);                   
        *it = 0;
    }
    int multiplication = temp[0] * temp[1] * temp[2];
    cout << multiplication << endl;
    return 0;
}