#include <string>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

int solution(int k, vector<int> tangerine) {
    int answer = 0;
    unordered_map<int, int > sizeCount;
    for (int size : tangerine)
    {
        sizeCount[size]++;
    }
    vector<int> counts;
    for (auto& size : sizeCount)
    {
        counts.push_back(size.second);
	}
    sort(counts.begin(), counts.end(), greater<int>());
    for (int i = 0; i<counts.size(); i++)
    {
        k -= counts[i];
        answer++;
        if (k <= 0)
        {
            break;
        }
    }
    return answer;
}

// 크기가 길이보다 많다.
// 순회하면서 크기를 센다.
// 가장 많은 크기 부터 K개 빼면서 뽑는다.
// 크기는 길이보다 길기 때문에 벡터는 비효율적이다.
// 저장된 크기를 뽑아서 정렬하고 K개 빼면서 정리.

#include <map>

using namespace std;

bool compare(pair<int, int>& a, pair<int, int>& b) {
    if (a.second == b.second)
        return a.first < b.first;
    return a.second > b.second;
}

int solution(int k, vector<int> tangerine) {
    int answer = 0, sum = 0;
    map<int, int> ma;

    for (int i = 0; i < tangerine.size(); i++) {
        ma[tangerine[i]]++;
    }

    vector<pair<int, int>> vec(ma.begin(), ma.end());
    sort(vec.begin(), vec.end(), compare);

    for (int i = 0; i < vec.size(); i++) {
        if (sum >= k)
            break;
        sum += vec[i].second;
        answer++;
    }

    return answer;
}