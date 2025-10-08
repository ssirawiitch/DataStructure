#include <iostream>
#include <map>
#include <unordered_map>
#include <algorithm>
#include <set>
#include <iterator>

using namespace std;

int main()
{
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int n,m;
    cin >> n >> m;
    unordered_map<int, int> labels;
    set<pair<int, int>> s;

    while (n--) {
        int x;
        cin >> x;
        labels[x] = 0;
    }
    while (m--) {
        int action;
        cin >> action;
        if (action == 1) {
            int label, value;
            cin >> label >> value;
            auto ithave = labels.find(label);
            if (ithave != labels.end()) {
                s.erase({labels[label], label});
                labels[label] += value;
                s.insert({labels[label], label});
            }
        }else{
            int k;
            cin >> k;
            auto it2 = s.lower_bound({k,0});
            if (it2 == s.begin()) {
                if (it2->first < k) {
                    cout << it2->second;
                } else {
                    cout << "NONE\n";
                }
            } else  {
                it2--;
                cout << it2->second << "\n";
            }
        }
    }
}
