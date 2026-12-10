#include <vector>

using namespace std;

vector<int> dynamicArray(int n, vector<vector<int>> queries) {
    vector<vector<int>> seqList(n);
    vector<int> result;

    int lastAnswer = 0;

    for(auto q : queries) {
        int type = q[0];
        int x = q[1];
        int y = q[2];

        int idx = (x ^ lastAnswer) % n;

        if(type == 1) {
            seqList[idx].push_back(y);
        }
        else {
            lastAnswer = seqList[idx][y % seqList[idx].size()];
            result.push_back(lastAnswer);
        }
    }

    return result;
}
