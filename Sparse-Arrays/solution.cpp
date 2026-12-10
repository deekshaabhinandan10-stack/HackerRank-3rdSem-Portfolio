#include <vector>
#include <string>
#include <unordered_map>

using namespace std;

vector<int> matchingStrings(vector<string> strings,
                            vector<string> queries) {

    unordered_map<string, int> frequency;

    for(string s : strings)
        frequency[s]++;

    vector<int> result;

    for(string q : queries)
        result.push_back(frequency[q]);

    return result;
}
