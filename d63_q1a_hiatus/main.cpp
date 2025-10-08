#include <cstdio>
#include <set>

using namespace std;

int main() {
    int N, M;
    scanf("%d%d", &N, &M);
    set<pair<int, int> > works;
    for (int i = 0; i < N; i++) {
        int year, month;
        scanf("%d%d", &year, &month);
        works.emplace(year, month);
    }
    for (int i = 0; i < M; i++) {
        pair<int, int> toFind;
        scanf("%d%d", &toFind.first, &toFind.second);
        auto it = works.find(toFind);
        if (it != works.end()) {
            printf("0 0 ");
        } else {
            auto it = works.upper_bound(toFind);
            if (it == works.begin()) {
                printf("-1 -1 ");
            } else {
                it--;
                printf("%d %d ", it->first, it->second);
            }
        }
    }
    printf("\n");
}

