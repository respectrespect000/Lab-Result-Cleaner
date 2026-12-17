// Lab Result Cleaner - DEMO
// Author: [Your Full Name]
// Copyright 2026 - All Rights Reserved - View for evaluation only
// Cleans CBC data and flags anemia from hemoglobin


#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

struct Patient {
    string id;
    string sex;
    double hemoglobin;
};

string flagAnemia(double hb, string sex) {
    // Simple WHO thresholds for demo
    // Female: < 12.0 = Anemia, Male: < 13.0 = Anemia
    double cutoff = (sex == "F" || sex == "f") ? 12.0 : 13.0;
    if (hb <= 0) return "MISSING";
    if (hb < cutoff) return "ANEMIA";
    if (hb > 17.0) return "HIGH";
    return "Normal";
}

int main() {
    ifstream file("sample_cbc.csv");
    if (!file.is_open()) {
        cout << "Error: sample_cbc.csv not found" << endl;
        return 1;
    }

    string line;
    getline(file, line); // Skip header

    int total = 0;
    int anemiaCount = 0;
    int missingCount = 0;

    cout << "ID | Sex | Hb | Result" << endl;
    cout << "----------------------" << endl;

    while (getline(file, line)) {
        stringstream ss(line);
        string id, sex, hbStr;
        getline(ss, id, ',');
        getline(ss, sex, ',');
        getline(ss, hbStr, ',');

        double hb = 0;
        try {
            if (!hbStr.empty()) hb = stod(hbStr);
        } catch (...) {
            hb = 0;
        }

        string result = flagAnemia(hb, sex);

        cout << id << " | " << sex << " | " << hb << " | " << result << endl;

        total++;
        if (result == "ANEMIA") anemiaCount++;
        if (result == "MISSING") missingCount++;
    }

    cout << "----------------------" << endl;
    cout << "Total: " << total << endl;
    cout << "Anemia: " << anemiaCount << endl;
    cout << "Missing: " << missingCount << endl;

    return 0;
}