class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {

        // Available servers ko store karne ke liye Min Heap.
        // Pehle smallest weight, phir smallest index wala server milega.
        using P = pair<int, int>;
        priority_queue<P, vector<P>, greater<P>> available;

        // Busy servers ke liye Min Heap.
        // Isme {freeTime, weight, index} store karenge.
        // Sabse pehle free hone wala server top par rahega.
        using T = tuple<long long, int, int>;
        priority_queue<T, vector<T>, greater<T>> busy;

        int n = servers.size();
        int m = tasks.size();

        // Initially saare servers free hain,
        // isliye unhe available heap mein daal denge.
        for (int i = 0; i < n; i++) {
            available.push({servers[i], i});
        }

        vector<int> ans(m);
        long long time = 0;

        // Har task ko insertion order mein process karenge.
        for (int i = 0; i < m; i++) {

            // Task i, second i par queue mein aata hai.
            // Current time ko task ke arrival time se kam nahi hone denge.
            time = max(time, (long long)i);

            // Jo servers ab tak free ho chuke hain,
            // unhe busy heap se nikaal kar available heap mein daalenge.
            while (!busy.empty() && get<0>(busy.top()) <= time) {

                auto [freeTime, weight, idx] = busy.top();
                busy.pop();

                available.push({weight, idx});
            }

            // Agar koi server available nahi hai,
            // toh earliest server ke free hone tak wait karenge.
            if (available.empty()) {

                time = get<0>(busy.top());

                // Ek hi time par multiple servers free ho sakte hain.
                // Isliye un sabhi ko available heap mein daalenge.
                while (!busy.empty() && get<0>(busy.top()) <= time) {

                    auto [freeTime, weight, idx] = busy.top();
                    busy.pop();

                    available.push({weight, idx});
                }
            }

            // Available heap se best server select karenge.
            // Priority: smallest weight, then smallest index.
            auto [weight, idx] = available.top();
            available.pop();

            // Is task ko assign kiye gaye server ka index store karenge.
            ans[i] = idx;

            // Task complete hone ka time calculate karenge.
            // Tab tak server busy heap mein rahega.
            busy.push({time + tasks[i], weight, idx});
        }

        return ans;
    }
};