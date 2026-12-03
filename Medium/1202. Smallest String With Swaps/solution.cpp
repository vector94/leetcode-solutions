class Solution {
public:
    int Find(int r, vector<int>& parent){
        if (parent[r] == r){
            return r;
        }

        return parent[r] = Find(parent[r], parent);
    }

    void Union(int a, int b, vector<int>& parent){
        int u = Find(a, parent);
        int v = Find(b, parent);

        if (u != v){
            parent[u] = v;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int N = s.size();

        vector<int> parent(N);
        for (int i = 0; i < N; i++){
            parent[i] = i;
        }

        for (int i = 0; i < pairs.size(); i++){
            int a = pairs[i][0];
            int b = pairs[i][1];

            Union(a, b, parent);
        }

        map<int, vector<int>> myMap;
        for (int i = 0; i < N; i++){
            int p = Find(i, parent);
            myMap[p].push_back(i);
        }

        vector<char> result(N);
        for (auto [key, vec] : myMap){
            vector<char> chars;
            for (int i = 0; i < vec.size(); i++){
                chars.push_back(s[vec[i]]);
            }

            sort(vec.begin(), vec.end());
            sort(chars.begin(), chars.end());

            for (int i = 0; i < vec.size(); i++){
                result[vec[i]] = chars[i];
            }
        }

        string ans;
        for (int i = 0; i < result.size(); i++){
            ans.push_back(result[i]);
        }

        return ans;
    }
};