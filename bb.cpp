#include <iostream>
#include <vector>
#include <stdexcept>
using namespace std;

int main(){
    int dataLength;
    cin >> dataLength;
    vector<double> scoreSet(dataLength);
    double sum, mean, median, max, min;
    try {
        for (int i = 0; i < dataLength; i++) {
            cin >> scoreSet.at(i);
            if (scoreSet.at(i) < 0 || scoreSet.at(i) > 100) {
                throw invalid_argument("Out of the scoring Range");
            }
        }

        for (double score : scoreSet) {
            sum += score;
        }

        mean = sum / dataLength;

        for (int i = 0; i < dataLength; i++) {
            for (int j = i + 1; j < dataLength; j++) {
                if (scoreSet[i] > scoreSet[j]) {
                    double exlc = scoreSet[i];
                    scoreSet[i] = scoreSet[j];
                    scoreSet[j] = exlc;
                }
            }
        }

        if (dataLength % 2 == 0) {
            median = (scoreSet[(dataLength/2) - 1] + scoreSet[dataLength/2]) / 2.0;
        }
        else {
            median = scoreSet[dataLength/2];
        }

        max = scoreSet[dataLength-1]; min = scoreSet[0];

        cout << mean << "\t" << median << "\t" << max << "\t" << min << endl;
    }
    
    catch (const invalid_argument& e) {
        cout << e.what() << endl;
    }
}