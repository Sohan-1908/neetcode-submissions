class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, double>> cars;
        for(int i = 0; i < n; i++) {
            double t = (double)(target - position[i]) / speed[i];
            cars.push_back({position[i], t});
        }
        sort(cars.rbegin(), cars.rend());
        stack<double> st;
        for(int i = 0; i < n; i++) {
            double t = cars[i].second;
            if(st.empty() || t > st.top()) st.push(t);
        }
        return st.size();
    }
};