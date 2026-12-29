// =============================================================
//  AFTERNOON PROBLEM MARATHON  -  14:00-16:00
//  Compile:  g++ -O2 -std=c++17 problems.cpp -o problems
//  Run:      ./problems
//
//  12 problems in 3 levels. Solve in ANY order.
//    BRONZE  - warm-up, 2-3 points each
//    SILVER  - needs one idea from today, 4 points each
//    GOLD    - think hard, 6-8 points each
//  A hint from the teacher costs 1 point.
//  Run the program often: it shows which problems PASS.
// =============================================================
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

// =============================================================
//  BRONZE
// =============================================================

// B1 (2 points) - Linear search
// v is NOT sorted. Return the index of the LAST time x appears, or -1.
int findLast(const vector<int>& v, int x) {
    // TODO
for(int i=v.size()-1; i>=0; i--){
    if(v[i]==x){
        return i;
    }
}
    return -1;
}

// B2 (2 points) - Binary search
// v is SORTED with no repeats. Return the index of x, or -1.
// Must be O(log n): no checking every element!
int findSorted(const vector<int>& v, int x) {
    // TODO
    int l= 0;
    int r = v.size() - 1;
    while (l <= r) {
        int m= (l + r) / 2;
        if (v[m] == x) {
            return m;
        } else if (v[m] < x) {
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    return -1;
}

// B3 (2 points) - Sorting makes things easy
// Return true if v contains any number twice.
// Hint: sort first (you may use std::sort), then look at neighbours.
bool hasDuplicate(vector<int> v) {
    // TODO
    sort(v.begin(), v.end());
for(int i=0; i<v.size(); i++){
    for(int j=i+1; j<v.size(); j++){
        if(v[i]==v[j]){
            return true;
        }
    }
   return false;
}
return false;
}

// B4 (3 points) - Selection sort
// Sort v from smallest to largest using selection sort:
// find the smallest in the unsorted part, swap it to the front, repeat.
void selectionSort(vector<int>& v) {
    // TODO

    for(int i = 0; i < v.size(); ++i){

        int small = v[i];
        int position = i;

        for(int j = i; j < v.size(); ++j){
            if(v[j] < small){
                position = j;
            }
            small = min(small, v[j]);
        }

        int s = v[i];
        v[i] = small;
        v[position] = s;
    }

}

// =============================================================
//  SILVER
// =============================================================

// S1 (4 points) - Two pointers
// v is SORTED. Return indices {i, j}, i < j, with v[i] + v[j] == target.
// If none, return {-1, -1}. Must be O(n): no nested loops!
pair<int, int> twoSum(const vector<int>& v, int target) {
    // TODO
    for(int i = 0; i < v.size(); i++) {
        for (int j = i + 1; j < v.size(); j++) {
            if (v[i] + v[j] == target) {
                return {i, j};
            }
        }
    }
    return {-1, -1};
}

// S2 (4 points) - Selection sort, stopped early
// Return the k-th smallest number in v (k = 1 means the smallest).
// Don't sort everything: run only k rounds of selection sort.
int kthSmallest(vector<int> v, int k) {
    // TODO
    return 0;
}

// S3 (4 points) - One step of insertion sort
// v is SORTED. Insert x so that v stays sorted.
// Hint: push_back x, then slide it left like insertion sort does.
void insertSorted(vector<int>& v, int x) {
    // TODO
    v.push_back(x);
    for(int i = v.size() - 1; i > 0; --i){
        if(v[i] < v[i-1]){
            swap(v[i], v[i-1]);
        }
    }
}

// S4 (4 points) - Two pointers on two sorted vectors
// a and b are SORTED with no repeats. Return the numbers that are in BOTH,
// in sorted order. Must be O(n + m).
vector<int> commonNumbers(const vector<int>& a, const vector<int>& b) {
    // TODO
  
     vector<int> result;
        int l = 0;
        int r = 0;

    while (l <a.size() &&  r< b.size()) {
        if(a[l] == b[r]){
            result.push_back(a[l]);
            l++;
            r++;
            }else if(a[l]< b[r]){
                l++;
            }else{
                r++;
            }
            
       
    return result;
}

// S5 (4 points) - Binary search, then look next door
// v is SORTED and not empty. Return the value in v that is CLOSEST to x.
// If two values are equally close, return the smaller one. Must be O(log n).
int closestValue(const vector<int>& v, int x) {
    // TODO
 
    if (x <= v[0]) return v[0];
    if (x >= v.back()) return v.back();

   

}

// =============================================================
//  GOLD
// =============================================================

// G1 (6 points) - Full merge sort
// Sort v using merge sort WITHOUT recursion:
// merge neighbouring runs of length 1 into runs of 2, then 4, 8, ...
// Write your own merge (two pointers). Do not use std::sort.
void mergeSort(vector<int>& v) {
    // TODO
}

// G2 (7 points) - Binary search on the ANSWER
// Return the SMALLEST whole number k such that k * k >= N.
// N can be as big as 2,000,000,000,000. Use long long.
long long smallestSquareAtLeast(long long N) {
    // TODO
    return 0;
}

// G3 (8 points) - The boss level: rotated sorted vector
// A sorted vector was "rotated": {10, 20, 30, 40, 50} became {40, 50, 10, 20, 30}.
// All values are different. Return the index of target, or -1.
// Must be O(log n). Hint: one half of [lo..hi] is always properly sorted.
int searchRotated(const vector<int>& v, int target) {
    // TODO
    
    return -1;
}

// =============================================================
//  Tests - do not change
// =============================================================
int score = 0;
void check(const string& name, bool ok, int pts) {
    cout << "  " << name << ": " << (ok ? "PASS  (+" + to_string(pts) + ")" : "not yet") << "\n";
    if (ok) score += pts;
}

int main() {
    cout << "===== BRONZE =====\n";
    check("B1 findLast        ", findLast({4, 7, 2, 7, 9}, 7) == 3 && findLast({4, 7, 2}, 5) == -1 &&
                                 findLast({}, 1) == -1, 2);
    vector<int> s = {1, 3, 5, 7, 9, 11, 13, 15};
    bool okB2 = findSorted(s, 4) == -1 && findSorted({}, 1) == -1 && findSorted(s, 0) == -1 && findSorted(s, 99) == -1;
    for (int i = 0; i < (int)s.size(); i++) if (findSorted(s, s[i]) != i) okB2 = false;
    check("B2 findSorted      ", okB2, 2);
    check("B3 hasDuplicate    ", hasDuplicate({5, 1, 9, 3, 1}) && !hasDuplicate({4, 8, 2, 7}) &&
                                 !hasDuplicate({}), 2);
    vector<int> r = {38, 27, 43, 3, 9, 82, 10, 15, 27};
    vector<int> rs = r;
    sort(rs.begin(), rs.end());
    selectionSort(r);
    vector<int> e;
    selectionSort(e);
    check("B4 selectionSort   ", r == rs && e.empty(), 3);

    cout << "\n===== SILVER =====\n";
    vector<int> b = {1, 3, 4, 6, 8, 11, 15};
    auto p = twoSum(b, 14), q = twoSum(b, 100);
    check("S1 twoSum          ", p.first >= 0 && p.first < p.second && b[p.first] + b[p.second] == 14 &&
                                 q.first == -1, 4);
    vector<int> k = {38, 27, 43, 3, 9, 82, 10, 15};
    check("S2 kthSmallest     ", kthSmallest(k, 1) == 3 && kthSmallest(k, 3) == 10 && kthSmallest(k, 8) == 82, 4);
    vector<int> in = {2, 5, 9};
    insertSorted(in, 7); insertSorted(in, 1); insertSorted(in, 10); insertSorted(in, 5);
    vector<int> in2;
    insertSorted(in2, 4);
    check("S3 insertSorted    ", in == vector<int>{1, 2, 5, 5, 7, 9, 10} && in2 == vector<int>{4}, 4);
    check("S4 commonNumbers   ", commonNumbers({1, 3, 5, 7, 9, 11}, {2, 3, 4, 9, 11, 20}) == vector<int>{3, 9, 11} &&
                                 commonNumbers({1, 2}, {3, 4}).empty(), 4);
    vector<int> c = {2, 5, 9, 14, 20};
    check("S5 closestValue    ", closestValue(c, 10) == 9 && closestValue(c, 12) == 14 && closestValue(c, 7) == 5 &&
                                 closestValue(c, -3) == 2 && closestValue(c, 99) == 20 && closestValue(c, 9) == 9, 4);

    cout << "\n===== GOLD =====\n";
    vector<int> ms = {38, 27, 43, 3, 9, 82, 10, 15, 27, 1, 100};
    vector<int> mss = ms;
    sort(mss.begin(), mss.end());
    mergeSort(ms);
    vector<int> one = {5}, none;
    mergeSort(one); mergeSort(none);
    check("G1 mergeSort       ", ms == mss && one == vector<int>{5} && none.empty(), 6);
    check("G2 smallestSquare  ", smallestSquareAtLeast(10) == 4 && smallestSquareAtLeast(16) == 4 &&
                                 smallestSquareAtLeast(1) == 1 &&
                                 smallestSquareAtLeast(2000000000000LL) == 1414214, 7);
    vector<int> rot = {40, 50, 60, 10, 20, 30};
    bool ok3 = true;
    for (int i = 0; i < (int)rot.size(); i++) if (searchRotated(rot, rot[i]) != i) ok3 = false;
    if (searchRotated(rot, 35) != -1 || searchRotated({5}, 5) != 0 || searchRotated({1, 2, 3}, 3) != 2) ok3 = false;
    check("G3 searchRotated   ", ok3, 8);

    cout << "\n  TEAM SCORE: " << score << " / 50\n";
    if (score == 50) cout << "  ALL DONE! Put your hands up!\n";
    return 0;
}