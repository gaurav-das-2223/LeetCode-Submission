/*
// Definition for Employee.
class Employee {
public:
    int id;
    int importance;
    vector<int> subordinates;
};
*/

class Solution {
public:
    int getImportance(vector<Employee*> employees, int id) {
        unordered_map<int, Employee*> mp;

        for (auto emp : employees) {
            mp[emp->id] = emp;
        }

        function<int(int)> dfs = [&](int currId) {
            Employee* emp = mp[currId];

            int total = emp->importance;

            for (int subId : emp->subordinates) {
                total += dfs(subId);
            }

            return total;
        };

        return dfs(id);
    }
};