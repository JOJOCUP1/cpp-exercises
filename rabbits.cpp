#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

// Structure to represent a Rabbit
struct Rabbit {
    string name;
    string color;  // "white" or "other colors"
    int age;
    
    // Constructor
    Rabbit(string n, string c, int a) : name(n), color(c), age(a) {}
    
    // Method to check if rabbit is white
    bool isWhite() const {
        return color == "white";
    }
    
    // Display rabbit information
    void display() const {
        cout << "Name: " << name << ", Color: " << color << ", Age: " << age << " months" << endl;
    }
};

// Function to combine two groups of rabbits
vector<Rabbit> combineGroups(const vector<Rabbit>& group1, const vector<Rabbit>& group2) {
    vector<Rabbit> combinedGroup;
    
    // Insert all rabbits from group1
    combinedGroup.insert(combinedGroup.end(), group1.begin(), group1.end());
    
    // Insert all rabbits from group2
    combinedGroup.insert(combinedGroup.end(), group2.begin(), group2.end());
    
    return combinedGroup;
}

// Function to count white rabbits in a group
int countWhiteRabbits(const vector<Rabbit>& group) {
    int count = 0;
    for (const auto& rabbit : group) {
        if (rabbit.isWhite()) {
            count++;
        }
    }
    return count;
}

// Function to count white rabbits using algorithm
int countWhiteRabbitsAlgorithm(const vector<Rabbit>& group) {
    return count_if(group.begin(), group.end(), 
                    [](const Rabbit& r) { return r.isWhite(); });
}

// Function to display all rabbits in a group
void displayGroup(const vector<Rabbit>& group, const string& groupName) {
    cout << "\n===== " << groupName << " =====" << endl;
    cout << "Total rabbits: " << group.size() << endl;
    
    if (group.empty()) {
        cout << "No rabbits in this group." << endl;
        return;
    }
    
    for (size_t i = 0; i < group.size(); i++) {
        cout << (i + 1) << ". ";
        group[i].display();
    }
}

// Main demonstration program
int main() {
    cout << "========================================" << endl;
    cout << "RABBIT GROUP MANAGEMENT SYSTEM" << endl;
    cout << "========================================" << endl;
    
    // Create first group of rabbits
    vector<Rabbit> group1;
    group1.push_back(Rabbit("Fluffy", "white", 12));
    group1.push_back(Rabbit("Hoppy", "brown", 8));
    group1.push_back(Rabbit("Snow", "white", 10));
    group1.push_back(Rabbit("Midnight", "black", 6));
    
    // Create second group of rabbits
    vector<Rabbit> group2;
    group2.push_back(Rabbit("Cottontail", "white", 14));
    group2.push_back(Rabbit("Fuzzy", "gray", 9));
    group2.push_back(Rabbit("Pearl", "white", 11));
    group2.push_back(Rabbit("Dash", "brown", 7));
    group2.push_back(Rabbit("Marble", "white", 5));
    
    // Display individual groups
    displayGroup(group1, "Group 1");
    displayGroup(group2, "Group 2");
    
    // Combine groups
    vector<Rabbit> combinedGroup = combineGroups(group1, group2);
    
    // Display combined group
    displayGroup(combinedGroup, "Combined Group");
    
    // Count white rabbits in each group
    int whiteInGroup1 = countWhiteRabbits(group1);
    int whiteInGroup2 = countWhiteRabbits(group2);
    int whiteInCombined = countWhiteRabbits(combinedGroup);
    
    // Also demonstrate using the algorithm version
    int whiteCountAlgorithm = countWhiteRabbitsAlgorithm(combinedGroup);
    
    // Display statistics
    cout << "\n========================================" << endl;
    cout << "WHITE RABBITS STATISTICS" << endl;
    cout << "========================================" << endl;
    cout << "White rabbits in Group 1: " << whiteInGroup1 << endl;
    cout << "White rabbits in Group 2: " << whiteInGroup2 << endl;
    cout << "White rabbits in Combined Group: " << whiteInCombined << endl;
    cout << "Verification (using algorithm): " << whiteCountAlgorithm << endl;
    
    // Calculate percentages
    double percentageGroup1 = (group1.size() > 0) ? (whiteInGroup1 * 100.0 / group1.size()) : 0;
    double percentageGroup2 = (group2.size() > 0) ? (whiteInGroup2 * 100.0 / group2.size()) : 0;
    double percentageCombined = (combinedGroup.size() > 0) ? (whiteInCombined * 100.0 / combinedGroup.size()) : 0;
    
    cout << "\nPercentage of white rabbits:" << endl;
    cout << "Group 1: " << percentageGroup1 << "%" << endl;
    cout << "Group 2: " << percentageGroup2 << "%" << endl;
    cout << "Combined: " << percentageCombined << "%" << endl;
    
    cout << "\n========================================" << endl;
    
    return 0;
}
