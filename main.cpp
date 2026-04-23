
#include <iostream>
#include <unordered_set>
#include <set>
#include <vector>
#include <algorithm>
#include <string>
#include <cctype>
#include <chrono>

using namespace std;

// Fast I/O
static auto _ = []() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();

int main() {
    // Read input until EOF
    string line;
    unordered_set<string> elements;
    
    while (getline(cin, line)) {
        if (line.empty()) continue;
        
        // Parse command
        if (line[0] == '+') {
            // Add element
            string element = line.substr(1);
            elements.insert(element);
        } else if (line[0] == '-') {
            // Remove element
            string element = line.substr(1);
            elements.erase(element);
        } else if (line[0] == '?') {
            // Query element
            string element = line.substr(1);
            if (elements.find(element) != elements.end()) {
                cout << "1\n";
            } else {
                cout << "0\n";
            }
        } else if (line[0] == '#') {
            // Print size
            cout << elements.size() << "\n";
        } else if (line[0] == 'L') {
            // List all elements in sorted order
            vector<string> sorted_elements(elements.begin(), elements.end());
            sort(sorted_elements.begin(), sorted_elements.end());
            for (const auto& elem : sorted_elements) {
                cout << elem << "\n";
            }
        }
    }
    
    return 0;
}
